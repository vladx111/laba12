#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

void zadanie1(void);
void zadanie2(void);
void zadanie3(void);
void zadanie4(void);
void zadanie5(void);
void printBytes(void* p, int size);

int main(void) {
    setlocale(LC_ALL, "RUS");

    zadanie1();
    zadanie2();
    zadanie3();
    zadanie4();
    zadanie5();

    return 0;
}

void zadanie1(void) {
    char* p1;
    int* p2;
    double* p3;

    printf("Задание 1\n");
    printf("Размер указателя char* = %zu байт\n", sizeof(p1));
    printf("Размер указателя int* = %zu байт\n", sizeof(p2));
    printf("Размер указателя double* = %zu байт\n\n", sizeof(p3));
}

void zadanie2(void) {
    float PI = 3.14159f;
    float* p1;
    float* p2;

    p1 = &PI;
    p2 = &PI;

    printf("Задание 2\n");
    printf("Адрес p1: %p, значение по адресу: %g\n",
        (void*)p1, *p1);
    printf("Адрес p2: %p, значение по адресу: %g\n\n",
        (void*)p2, *p2);
}

void zadanie3(void) {
    int numbers[2] = { 5, 10 };
    int* p = numbers;

    printf("Задание 3\n");
    printf("int: указатель перемещается на %zu байт\n", sizeof(int));
    printf("Адрес до p++: %p\n", (void*)p);

    p++;
    printf("Адрес после p++: %p, значение: %d\n\n",
        (void*)p, *p);

    printf("double: указатель перемещается на %zu байт\n", sizeof(double));
    printf("char: указатель перемещается на %zu байт\n", sizeof(char));
    printf("long double: указатель перемещается на %zu байт\n",
        sizeof(long double));
    printf("unsigned short: указатель перемещается на %zu байт\n",
        sizeof(unsigned short));
    printf("_Bool: указатель перемещается на %zu байт\n\n",
        sizeof(_Bool));
}

void zadanie4(void) {
    float array[10] = {
        1.1f, 2.2f, 3.3f, 4.4f, 5.5f,
        6.6f, 7.7f, 8.8f, 9.9f, 10.0f
    };

    float* ptr_a = array;

    printf("Задание 4\n");
    printf("array: %p\n", (void*)array);
    printf("&array[0]: %p\n", (void*)&array[0]);
    printf("&array: %p\n\n", (void*)&array);

    ptr_a++;
    printf("После ptr_a++: адрес %p, значение %.1f\n",
        (void*)ptr_a, *ptr_a);

    printf("Адрес ptr_a + 4: %p\n", (void*)(ptr_a + 4));

    ptr_a = ptr_a + 4;
    ptr_a = ptr_a - 2;
    printf("После перехода назад на 2 элемента: %.1f\n\n", *ptr_a);

    printf("Массив через один элемент:\n");
    for (ptr_a = array; ptr_a < array + 10; ptr_a = ptr_a + 2) {
        printf("%.1f ", *ptr_a);
    }

    printf("\nМассив в обратном порядке:\n");
    ptr_a = array + 10;

    while (ptr_a > array) {
        ptr_a--;
        printf("%.1f ", *ptr_a);
    }

    printf("\n\n");
}

void zadanie5(void) {
    int x = 0x12345678;
    int a = 12345;
    float b = 12345.0f;
    double c = 12345.0;

    printf("Задание 5\n");
    printf("Байты числа 0x12345678:\n");
    printBytes(&x, sizeof(x));

    printf("Байты числа 12345 типа int:\n");
    printBytes(&a, sizeof(a));

    printf("Байты числа 12345 типа float:\n");
    printBytes(&b, sizeof(b));

    printf("Байты числа 12345 типа double:\n");
    printBytes(&c, sizeof(c));
}

void printBytes(void* p, int size) {
    unsigned char* bytes = p;

    for (int i = 0; i < size; i++) {
        printf("%02X ", bytes[i]);
    }

    printf("\n");
}