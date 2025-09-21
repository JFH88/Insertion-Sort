//Insertion sort
//Oleh:
//Jeffrey Ferdinand Hartono

#include <stdio.h>

int main()
{
	int i, arr[5] = {29, 10, 14, 37, 14};
	printf("Data sebelum diurutkan dengan insertion sort:\n");
	for(i=0;i<5;i++)
	{
		printf("data ke-%d : %d\n", i,arr[i]);
	}
	
	//proses pengurutan dengan insertion sort
	for(i=1;i<5;i++)
	{
		int j=i-1;
		while(j>=0 && arr[j]>arr[j+1])
		{
			int temp = arr[j];
			arr[j] = arr[j+1];
			arr[j+1] = temp;
			j--;
		}
	}
	
	printf("Data setelah diurutkan dengan insertion sort:\n");
	for(i=0;i<5;i++)
	{
		printf("data ke-%d : %d\n", i, arr[i]);
	}
	
	return 0;
}
