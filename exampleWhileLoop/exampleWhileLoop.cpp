#include<stdio.h>

int main()
{
	short num1 = 0;
	short num2 = 0;
	short num3 = 0;
	short num4 = 0;
	short sum1 = 0;
	short sum2 = 0;
	
	puts("enter the two numbers:");
	scanf_s("%hd", &num1);
	scanf_s("%hd", &num2);
	scanf_s("%hd", &num3);
	scanf_s("%hd", &num4);
	sum1 = num1 + num2;
	sum2 = num3 + num4;
	

	while (num4 != 0)   // here 0 is used as sentinal value to end taking user input.
	{
		printf("The sum is %hd\n", sum1);
		printf("The sum is %hd\n", sum2);
		sum1 = 0;
		scanf_s("%hd", &num1);
		scanf_s("%hd", &num2);
		scanf_s("%hd", &num3);
		scanf_s("%hd", &num4);

		if (num3 == 99)
			if (num4 == 0)
			{
				sum1 = num1 + num2;
				sum2 = num3 + num4;
				printf("The sum is %hd\n", sum1);
				printf("The sum is %hd\n", sum2);
				puts("FINISH");
				break;
			}
		sum1 = num1 + num2;
		sum2 = num3 + num4;
	}
	
	return 0;
}