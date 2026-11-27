# Домашнее задание к работе 12

## Условие задач

Напишите программу, которая вычисляет размер основных типов данных в байтах:

1) char

2) short int

3) unsigned short int

4) int

5) unsigned char

6) wchar_t

7) long long int

8) size_t

9) float

10) double

11) signed int

12) 

!НЕЛЬЗЯ ПОЛЬЗОВАТЬСЯ sizeof  и КОНСТАНТАМИ ИЗ limits.h и float.h

## 1. Алгоритм и блок-схема.

### Алгоритм

1. **Начало**
2. **Подключение библиотек и определение макроса:**
   - Подключить заголовочные файлы `<stdio.h>`, `<stddef.h>`, `<locale.h>`.
   - Определить макрос `SIZE_OF(type)`, вычисляющий разницу адресов между `(type *)0 + 1` и `(type *)0`, приведенную к типу `size_t`.
3. **Настройка локали:**
   - Вызвать `setlocale(LC_ALL, "Russian")` для корректного отображения кириллицы в консоли.
4. **Вывод размеров типов данных:**
   - Последовательно вызвать `printf` для каждого указанного типа данных, передавая `SIZE_OF(type)` и выводя значение через спецификатор `%zu`.
5. **Завершение программы:**
   - Вернуть `0` из функции `main`.
6. **Конец**
### Блок-схема

<img width="906" height="1078" alt="image" src="https://github.com/user-attachments/assets/5cca6786-6eea-49fa-821a-1ec19a70bf1c" />


## 2. Реализация программы

// #define _CRT_SECURE_NO_WARNINGS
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

## 3. Результаты работы программы

<img width="622" height="424" alt="image" src="https://github.com/user-attachments/assets/52726ad7-7256-41f7-b411-bd67c0b54c4e" />


## 4. Информация о разработчике

Плахута Александр Андреевич, бТИИ-262
