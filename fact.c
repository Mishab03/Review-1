#include<stdio.h>
#include<limits.h>
/*int fact(int n)
{

	if(n==1)
		return 1;
	else
		return n*fact(n-1);
}*/
int main()
{
	int n = 0;
	printf("Enter value for n:");
	scanf("%d",&n);
	int res = 1;
	for(int i = n;i >= 1;i--)
	{
            res *= i;
	if(res > (INT_MAX/i)|| res < (INT_MIN/i))
	{
		printf("Overflow");
		return 0;
	}
	}
		printf("The factorial of %d is %d\n",n,res);

	return 0;
}
