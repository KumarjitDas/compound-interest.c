#include <stdio.h>
#include <math.h>

int
main()
{
    double principal, interest_rate, time;

    printf("Principal (Rs): ");
    scanf("%lf", &principal);
    printf("Annual interest rate (%%): ");
    scanf("%lf", &interest_rate);
    printf("Time (in years): ");
    scanf("%lf", &time);

    double annual_compounding = principal * pow(1 + (interest_rate / 100.0), time);
    printf("Compound interest: Rs. %0.2lf\n", annual_compounding - principal);

    return 0;
}
