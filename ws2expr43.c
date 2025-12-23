#include <stdio.h>
#include <math.h>

int main() {
    float a=0,b=3,c=3,d=3;
    float A,B,C,D,E;
    A=3*a/5+1/b;
    printf("%f\n",A);
    B=(3*a+5*b)/(2+c);
    printf("%f\n",B);
    C=(2.0/7.0)*(pow(4,3+c)-5*d);
    printf("%f\n",C);
    D=pow((2+8*b)/a,1.0/2.0);
    printf("%f\n",D);
    E=pow((pow(b,2)-4*d),1.0/3.0);
    printf("%f\n",E);
    return 0;
}