#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) return 0;

    if (n <= 0) {
        printf("Invalid\n");
        return 0;
    }

    int *arr = malloc(sizeof(int) * n);

    if (arr == NULL) {
        return 0;
    }

    int min, max;
    double sum = 0;

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    min = arr[0];
    max = arr[0];

    for (int i = 0; i < n; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }

        if (arr[i] > max) {
            max = arr[i];
        }

        sum += arr[i];
    }

    printf("min=%d max=%d avg=%.2f\n",
           min, max, sum / n);

    free(arr);

    return 0;
}
