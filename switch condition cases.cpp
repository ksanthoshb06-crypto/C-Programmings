//WAP  
#include<stdio.h>
int main()
{
	char op;
	double first,second;
	printf("Enter a operator");
	scanf("%c",&op);
	printf("Enter two operands");
	scanf("%lf %lf",&first,second);
	switch(op)
	{
		break;
		case'+':
			printf("%.1lf + %.1lf = %.1lf",first,second,first+second);
		break;
		case'-':
			printf("%.1lf - %.1lf = %.1lf",first,second,first-second);
		break;
		case'*':
			printf("%.1lf * %.1lf = %.1lf",first,second,first*second);
		break;
		case'/':
			printf("%.1lf / %1lf = %.1lf",first,second,first/second);
		default:
			printf("Error! operator is not correct");
	}
}
