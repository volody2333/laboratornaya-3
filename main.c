#include <stdio.h>

int main () 
{
	char str[81];
	printf("Enter up to 80 characters: \n");
	fgets(str, 81, stdin);
	
	for(int i = 0; str[i] != '\0'; i++)
	{
		if(str[i] == 'a')
		{
			str[i] = 'A';
		}
		else if(str[i] == 'b')
		{
			str[i] = 'B';
		}
	}
	printf("Result: %s\n", str);
	return 0;
	
	
}
