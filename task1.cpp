#define _CRT_SECURE_NO_DEPRECATE
#include <cstdio>
#include <stdio.h>
#include <locale.h>

int main() 
{
    setlocale(LC_CTYPE, "RUS");
    int yeas;
    printf("Введите год: ");
    scanf("%d", &yeas);

    if ((yeas % 4 == 0 && yeas % 100 != 0) || (yeas % 400 == 0)) {
        printf("Год %d високосный.\n", yeas);
    }
    else {
        printf("Год %d не високосный.\n", yeas);
    }

    return 0;
}