#include<stdio.h>
int main()
{
	int iteration=5;
	for (int i=1;i<=iteration;i++){
		printf("\n");
		for(int j=1;j<=i;j++){
			printf(" *");
		}
	}
	for (int i=1;i<=iteration;i++){
		printf("\n");
		for(int j=1;j<=i;j++){
			printf(" *");
		}
	}
	return 0; 
} 