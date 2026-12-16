```c
#include <stdio.h>

#define MAX_SIZE 10

int main() {
    int m, n;
    double A[MAX_SIZE][MAX_SIZE];

    
    printf("Введіть кількість рядків m (1..%d): ", MAX_SIZE);
    if (scanf("%d", &m) != 1 || m < 1 || m > MAX_SIZE) {
        printf("Помилка: некоректна кількість рядків.\n");
        return 1;
    }

    printf("Введіть кількість стовпців n (1..%d): ", MAX_SIZE);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_SIZE) {
        printf("Помилка: некоректна кількість стовпців.\n");
        return 1;
    }

    printf("\nВведіть елементи матриці %dx%d (кожен стовпчик має бути впорядкований за незменшенням):\n", m, n);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%lf", &A[i][j]);
        }
    }

    printf("\nВведена матриця A[%d][%d]:\n", m, n);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("%8.2lf ", A[i][j]);
        }
        printf("\n");
    }

    printf("\nРезультати пошуку елементів з діапазону [0, 5] у кожному стовпчику:\n");
    for (int j = 0; j < n; j++) {
        int L = 0;
        int R = m - 1;
        int found_row = -1;

        while (L <= R) {
            int mid = L + (R - L) / 2;

            if (A[mid][j] >= 0.0 && A[mid][j] <= 5.0) {
                found_row = mid; 
                break;           
            } else if (A[mid][j] < 0.0) {
                L = mid + 1;     
            } else {
                R = mid - 1;     

        if (found_row != -1) {
            printf("Стовпчик %d (індекс %d): знайдено значення %.2lf на позиції [%d][%d] (рядок %d, стовпчик %d)\n",
                   j + 1, j, A[found_row][j], found_row, j, found_row + 1, j + 1);
        } else {
            printf("Стовпчик %d (індекс %d): елементів з діапазону [0, 5] не знайдено.\n",
                   j + 1, j);
        }
    }

    return 0;
}
```
