#include <stdio.h>
#include <stdlib.h>

int gcd(int m, int x);

int main(void)
{
    int m = 9966990;
    int x = 0;

    scanf("%d", &x);
    if (x > m)
    {
        printf("NG");
        return 0;
    }
    printf("%d", gcd(m, x));
    return 0;
}

int gcd(int m, int x)
{
    int r;
    while (x != 0)
    {
        r = m % x;
        m = x;
        x = r;
    }
    return abs(m);
}