#include <stdio.h>
#include <math.h>
int main(){
	int a=1,b=2,c=3;
	float S;
	S=(pow(a,2)+sqrt(pow(b,2)+4*a*c))/(2*a)-(pow(b,2)/pow(c,2))+sqrt(fabs(a-b));
	printf("Ket qua cua bieu thuc la: %.2f",S);
	return 0;
}
