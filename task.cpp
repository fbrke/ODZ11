#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    int N;
    cout << "Введите порядок матрицы N: ";
    cin >> N;

    int A[100][100]; 
    int used[10001] = { 0 };

    cout << "Введите элементы матрицы " << N << "x" << N << ": ";
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> A[i][j];
            if (A[i][j] < 1 || A[i][j] > N * N) {
                cout << "Число вне допустимого диапазона!";
                return 0;
            }
            used[A[i][j]]++;
        }
    }

    for (int i = 1; i <= N * N; i++) {
        if (used[i] != 1) {
            cout << "Матрица не содержит уникальные числа от 1 до " << N * N << "!";
            return 0;
        }
    }

    int magicSum = 0;
    for (int j = 0; j < N; j++) {
        magicSum += A[0][j];
    }

    for (int i = 0; i < N; i++) {
        int sum = 0;
        for (int j = 0; j < N; j++) {
            sum += A[i][j];
        }
        if (sum != magicSum) {
            cout << "Матрица не является магическим квадратом";
            return 0;
        }
    }

    for (int j = 0; j < N; j++) {
        int sum = 0;
        for (int i = 0; i < N; i++) {
            sum += A[i][j];
        }
        if (sum != magicSum) {
            cout << "Матрица не является магическим квадратом";
            return 0;
        }
    }

    int diag1 = 0;
    for (int i = 0; i < N; i++) {
        diag1 += A[i][i];
    }
    if (diag1 != magicSum) {
        cout << "Матрица не является магическим квадратом";
        return 0;
    }

    int diag2 = 0;
    for (int i = 0; i < N; i++) {
        diag2 += A[i][N - 1 - i];
    }
    if (diag2 != magicSum) {
        cout << "Матрица не является магическим квадратом";
        return 0;
    }

    cout << "Матрица является магическим квадратом!";
    return 0;
}