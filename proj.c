#include <stdio.h>

int main() {
    int n, i, num, min;

    printf("Enter the number of integers: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid number of integers.\n");
        return 1;
    }

    printf("Enter integer 1: ");
    scanf("%d", &num);
    min = num;

    for (i = 2; i <= n; i++) {
        printf("Enter integer %d: ", i);
        scanf("%d", &num);
        if (num < min) {
            min = num;
        }
    }

    printf("The minimum value is: %d\n", min);

    return 0;
}
