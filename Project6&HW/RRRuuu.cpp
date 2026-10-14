#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "RUS");

    int n;
    printf("Введите число от 1 до 99: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 99) {
        printf("Некорректный ввод.\n");
        return 1;
    }

    int last_digit = n % 10;
    const char* word;

    if (n >= 11 && n <= 19) {
        word = "копеек";
    }
    else if (last_digit == 1) {
        word = "копейка";
    }
    else if (last_digit >= 2 && last_digit <= 4) {
        word = "копейки";
    }
    else {
        word = "копеек";
    }

    printf("%d %s\n", n, word);

    return 0;
}
