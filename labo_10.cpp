#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
	int m, n, i, j, a[10][10];

	printf("enter how many strings [m] matrix should have =");
	scanf("%d", &m);
	printf("enter how many columns [n] matrix should have =");
	scanf("%d", &n);

	//cycle for putting values in i string , and j column
	for (i = 0; i <= m - 1; i++) {
		for (j = 0; j <= n - 1; j++) {
			printf("enter a[%d][%d]= ", i, j);
			scanf("%d", &a[i][j]);
		}
	}

	return 0;
}