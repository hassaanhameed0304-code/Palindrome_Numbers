#include <stdio.h>
int main() {
    int num, rem, sum = 0, rev = 0, i,temp;
	printf("Enter a number: ");
    scanf("%d", &num);
    temp = num;
	while (num > 0)
    {
    	rem = num % 10;
    	rev = (rev * 10) + rem;
		num = num / 10;
	}
	printf("Number is reversed %d \n",rev);
	if (temp == rev)
		printf("It is indeed a palindrome number\n");
	else
		printf("Not a palindrome number\n");
	


}
