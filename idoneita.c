#include <stdio.h>
int main()
{
	int eta;
	printf("Inserisci eta della persona: ");
	scanf("%d", &eta);
	if(eta>18)
	{
		printf("Congratulazioni! Sei idoneo a votare. ");
	}
	else
	{
		printf("Congratulazioni! Non Sei idoneo a votare.");
	}
}
