#define _CRT_SECURE_NO_DEPRECATE
#include <locale.h>
#include <stdio.h>
#include <windows.h>

#define N 10 

#define M 100

int main()
{
    setlocale(LC_ALL, "ru_RU.UTF-8");
    //task_1();
    //task_2();
    task_3();
}

int task_1()
{
    float A[N];  
    float old[N];  
    float temp, sum = 0;

    for (int i = 0; i < N; i++)
    {
        printf("a[%d] = ", i + 1);
        scanf("%f", &temp);
        A[i] = temp;
        old[i] = temp;
    }

    for (int i = 0; i < N; i++)
    {
        A[i] = (float)(int)A[i];
    }
    printf("\n| индекс | исходное значение | новое значение |\n");
    for (int i = 0; i < N; i++)
    {
        printf("| %6d | %17.3f | %14.3f |\n", i + 1, old[i], A[i]);
    }


    for (int i = 0; i < N; i++)
    {
        sum = sum + A[i];
    }
    printf("\nСреднее арифметическое = %.3f\n", sum / N);

    return 0;
}

double func(double x)
{
    return fabs(exp(x) - 2) - x * x;
}

int task_2()
{
   
    double Y[M]; 
    double a = 1, b = 3; 
    double h, x;
    double sum_pos = 0, sum_neg = 0; 
    int n_pos = 0, n_neg = 0;   
    double avg = 0;
    int i;

    h = (b - a) / (M - 1); 

    for (i = 0; i < M; i++)
    {
        x = a + i * h;
        Y[i] = func(x);
    }

    for (i = 0; i < M; i++)
    {
        if (Y[i] > 0)
        {
            sum_pos = sum_pos + Y[i];
            n_pos++;
        }
        else if (Y[i] < 0)
        {
            sum_neg = sum_neg + Y[i];
            n_neg++;
        }
    }

    if (n_pos > 0)
    {
        avg = sum_pos / n_pos;
    }

    printf("Массив Y: сумма положительных = %.4f, сумма отрицательных = %.4f, "
        "положительных = %d, отрицательных = %d, среднее положительных = %.4f\n",
        sum_pos, sum_neg, n_pos, n_neg, avg);

    return 0;
}

int task_3()
{
    int a[100];
    int n, i;
    int last = -1;
    int sum = 0;
    printf("Введите количество элементов (не более 100): ");
    scanf("%d", &n);
    if (n <= 0 || n > 100)
    {
        printf("Ошибка: n должно быть от 1 до 100\n");
        return 0;
    }
    for (i = 0; i < n; i++)
    {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
    for (i = 0; i < n; i++)
    {
        if (a[i] == 0)
            last = i;
    }
    if (last == -1)
    {
        printf("В массиве нет нулевых элементов\n");
        return 0;
    }
    for (i = last + 1; i < n; i++)
    {
        sum = sum + abs(a[i]);
    }
    printf("Сумма модулей после последнего нуля = %d\n", sum);
    return 0;
}

