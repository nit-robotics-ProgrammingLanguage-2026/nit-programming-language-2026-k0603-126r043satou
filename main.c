#include <stdio.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    if (n < 0) {
        printf("NG\n");
        return 0;
    }

    long long sum = (long long)n * (n + 1LL) / 2;
    printf("%lld\n", sum);
    return 0;
}
