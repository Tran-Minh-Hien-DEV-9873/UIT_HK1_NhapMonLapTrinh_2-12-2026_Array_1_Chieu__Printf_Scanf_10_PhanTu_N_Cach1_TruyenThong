#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	int a[10];
	int n;
	
	printf("Nhap n vao day");
	scanf("%d", &n);
	
	for(int i = 0; i < n; i++)
	{
		printf("Nhap gia tri a[i]");
		scanf("%d", &a[i]);
	}
	
	for(int i = 0; i < n; i++)
	{
		printf("xuat a = %d ", *(a + i));
	}
	
	
	return 0;
}
