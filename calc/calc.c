#include "calc.h"
#include <stdio.h>

int calculate(int a, char oper, int b, long long *result)
{
    switch (oper) {
        case '+':
            *result = (long long)a + b;
            break;
        case '-':
            *result = (long long)a - b;
            break;
        case '*':
            *result = (long long)a * b;
            break;
        case '%':
            if (b == 0) {
                return 0;
            }
            *result = (long long)a % b;
            break;
        default:
            return 0;
    }
    return 1;
}

void printText(const long long *results, int count, int key)
{
    printf("Результирующая строка: ");
    for (int i = 0; i < count; ++i) {
        printf("%c", (char)(results[i] - key));
    }
    printf("\n");
}
