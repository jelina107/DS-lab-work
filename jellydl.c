#include<stdio.h>
#define AND &&
#define OR ||
#define NOT !
int main()
{
	printf("1 AND 1 is %d",(1 AND 1));
	printf("\n0 OR 0 is %d",(0 OR 0));
	printf("\n Negation of 1 is %d", NOT 1);
	return 0;
}
