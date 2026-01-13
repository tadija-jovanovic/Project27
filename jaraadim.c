#include <stdio.h>
void main()
{
	int n;
	printf("Unesite broj: ");
	scanf_s("%d", &n);
	if (n > 0) {
		printf("Broj je pozitivan \n");
	}
	else if (n < 0)
	{
		printf("Broj je negativan \n");
	}
	else {
			printf("Broj je nula \n");
		}
	}
