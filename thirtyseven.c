//Write a ‘C’ program for calculation of Simple Interest and Compound Interest.
#include<stdio.h>
#include<math.h>
int main(){
    double P, R, T, SI, CI, A;
    int n;
    printf("Enter Principal: ");
    scanf("%lf", &P);
    printf("Enter Rate of Interest: ");
    scanf("%lf",&R);
    printf("Enter Time period: ");
    scanf("%lf", &T);
    printf("Enter number of times interest applied per year: ");
    scanf("%d", &n);
    SI = (P*R*T)/100;
    printf("SI is %lf\n", SI);

    A = P * pow((1+R/(100*n)),n*T);
    CI = A - P;
    printf("Compound Interest is: %.2lf\n", CI);
    printf("Total amount is: %.2lf", A);

    return 0;
}