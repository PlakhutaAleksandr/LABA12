#define _CRT_SECURE_NO_WARNINGS
#define SIZE_OF(type) ((size_t)((char *)((type *)0 + 1) - (char *)((type *)0)))
#include <stdio.h>
#include <stddef.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Russian");

    printf("1) char: %zu байт\n", SIZE_OF(char));
    printf("2) short int: %zu байт\n", SIZE_OF(short int));
    printf("3) unsigned short int: %zu байт\n", SIZE_OF(unsigned short int));
    printf("4) int: %zu байт\n", SIZE_OF(int));
    printf("5) unsigned char: %zu байт\n", SIZE_OF(unsigned char));
    printf("6) wchar_t: %zu байт\n", SIZE_OF(wchar_t));
    printf("7) long long int: %zu байт\n", SIZE_OF(long long int));
    printf("8) size_t: %zu байт\n", SIZE_OF(size_t));
    printf("9) float: %zu байт\n", SIZE_OF(float));
    printf("10) double: %zu байт\n", SIZE_OF(double));
    printf("11) signed int: %zu байт\n", SIZE_OF(signed int));

    return 0;
}