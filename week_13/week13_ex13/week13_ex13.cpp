#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#define EPSILON 0.0001

// 3차식 계수 전역 변수: c3*x^3 + c2*x^2 + c1*x + c0
double c3, c2, c1, c0;

double func(double x)
{
    return c3 * x * x * x + c2 * x * x + c1 * x + c0;
}

void bisection(double (*fp)(double), double a, double b)
{
    if (fp(a) * fp(b) >= 0) {
        printf("적절한 a와 b가 아님\n");
        return;
    }
    double c = a;
    while ((b - a) >= EPSILON)
    {
        c = (a + b) / 2;
        if (fp(c) * fp(a) < 0) {
            b = c;
        }
        else {
            a = c;
        }
    }
    printf("최종 근 = %lf\n", c);
}

int main(void)
{
    double a = -200, b = 200;

    printf("3차항, 2차항, 1차항, 상수항 계수를 차례로 입력하시오: ");
    scanf("%lf %lf %lf %lf", &c3, &c2, &c1, &c0);

    bisection(func, a, b);
    return 0;
}