#include <stdio.h>
int b;
int main() {
    int n, i;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("First %d even numbers:\n", n);
    for (i = 1; i <= n; i++) {
        printf("%d ", 2 * i);
    }

    return 0;
}
