/*write a program to print the values for relational operators*/
#include<stdio.h>
main()
{
	int a,b;
	printf("value of a=");
	scanf("%d",&a);
	printf("value of b=");
	scanf("%d",&b);
	printf("/na==b=%d",a==b);
	printf("/na!=b=%d",a!=b);
	printf("/na>b=%d",a>b);
	printf("/na<b=%d",a<b);
	printf("/na>=b=%d",a>=b);
	printf("/na<=b=%d",a<=b);
}
