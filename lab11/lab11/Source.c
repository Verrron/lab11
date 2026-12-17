#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <math.h>

#define N 10
#define M 100

void task_1(void);
void task_2(void);
void task_3(void);
double f(double x);

int main(void)
{
    setlocale(LC_ALL, "ru_RU.UTF-8");
    task_1();
    task_2();
    task_3();
    return 0;
}

void task_1(void)
{
    float A[N], B[N];
    float s = 0;

    printf("\nЗадание 1\n");
    for (int i = 0; i < N; i++)
    {
        printf("A[%d] = ", i + 1);
        scanf("%f", &A[i]);
    }

    printf("\n| Индекс | Исходное | Новое |\n");
    for (int i = 0; i < N; i++)
    {
        B[i] = (int)A[i];
        s += B[i];
        printf("| %6d | %8.2f | %5.0f |\n", i + 1, A[i], B[i]);
    }
    printf("Среднее арифметическое = %.2f\n", s / N);
}

double f(double x)
{
    return fabs(exp(x) - 2) - x * x;
}

void task_2(void)
{
    double B[M];
    double sp = 0, sn = 0;
    int kp = 0, kn = 0;
    double h = 2.0 / (M - 1);
    double avg = 0;

    printf("\nЗадание 2\n");
    for (int i = 0; i < M; i++)
    {
        double x = 1 + i * h;
        B[i] = f(x);
        if (B[i] > 0)
        {
            sp += B[i];
            kp++;
        }
        else if (B[i] < 0)
        {
            sn += B[i];
            kn++;
        }
    }
    if (kp > 0)
        avg = sp / kp;

    printf("Массив B | S+ = %.4f | S- = %.4f | K+ = %d | K- = %d | Среднее = %.4f\n",
        sp, sn, kp, kn, avg);
}

void task_3(void)
{
    float A[M], s = 0;
    int n, k = -1;

    printf("\nЗадание 3\n");
    printf("Введите количество элементов (1-100): ");
    scanf("%d", &n);
    if (n < 1 || n > M)
    {
        printf("Неверный размер массива\n");
        return;
    }

    for (int i = 0; i < n; i++)
    {
        printf("A[%d] = ", i + 1);
        scanf("%f", &A[i]);
        if (A[i] == 0)
            k = i;
    }
    if (k == -1)
    {
        printf("В массиве нет нулевых элементов\n");
        return;
    }

    for (int i = k + 1; i < n; i++)
        s += fabsf(A[i]);

    printf("Сумма модулей = %.2f\n", s);
}