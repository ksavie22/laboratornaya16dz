#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
    setlocale(LC_ALL, "RUS");
    int n;
    int* arr;
    int i;
    int last_positive_index = -1;
    int sum = 0;

    printf("Введите размер массива: ");
    scanf("%d", &n);

    arr = (int*)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Ошибка выделения памяти\n");
        return 1;
    }

    printf("Введите %d целых чисел (положительных и отрицательных):\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) {
        if (arr[i] > 0) {
            last_positive_index = i;
        }
    }
    if (last_positive_index == -1) {
        printf("В массиве нет положительных элементов\n");
    }
    else {
        for (i = 0; i < last_positive_index; i++) {
            sum += arr[i];
        }

        printf("Последний положительный элемент находится на позиции: %d\n", last_positive_index);
        printf("Сумма элементов до последнего положительного: %d\n", sum);
    }

    free(arr);

    return 0;
}