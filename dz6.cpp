#define _CRT_SECURE_NO_DEPRECATE
#include <cstdio>
#include <locale.h>

int main() 
{
    setlocale(LC_CTYPE, "RUS");
    double temp;
    printf("Введите температуру воды: ");
    scanf("%lf", &temp);
    if (temp < 0) {
        printf("Вода находится в состоянии льда.");
    }
    else if (temp >= 0 && temp <= 100) {
        printf("Вода находится в жидком состоянии.");
    }
    else {
        printf("Вода находится в состоянии пара.");
    }
}
