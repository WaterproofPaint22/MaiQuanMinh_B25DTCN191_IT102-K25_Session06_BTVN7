#include <stdio.h>
int main(){
	int a, b, c;
	printf("Input two positive integers: ");
	scanf("%d, %d",&a,&b);
	if (a <= 0 || b <= 0) {
    	printf("Invalid.");
    	return 1;
	}
	int a0 = a, b0 = b;
	while (b!=0){
		c=a%b;
		a=b;
		b=c;
	}
	printf("Greatest common divisor of %d and %d: %d",a0,b0,a);
	return 1;
}
