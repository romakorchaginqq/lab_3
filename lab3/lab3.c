#include <stdio.h>
#include <stdlib.h>

int main(){
	int n, m;
	scanf("%d %d", &n, &m);

	int **a = malloc(n* sizeof(int*));
	for (int i = 0; i < n; i++){
		a[i] = malloc(m* sizeof(int));
		for (int j = 0; j < m; j++){
			scanf("%d", &a[i][j]);
		}
	}

	int sum = 0;
	for(int i = 0; i < n && i < m; i++){
		int x = a[i][m-1-i];
		if(x < 0) sum += x;
	}
	printf("SUMMA: %d\n", sum);

	if(m >= 3){
		int min = a[0][2];
		int min_row = 0;

		for(int i = 1; i < n; i++){
			if(a[i][2] < min){
				min = a[i][2];
				min_row = i;
			}
		}
		printf("MINIM: %d\n", min);

		if(n >= 4){
			int temp = a[min_row][2];
			a[min_row][2] = a[3][2];
			a[3][2] = temp;

			for(int i = 0; i < n; i++){
				for(int j = 0; j < m; j++){
					printf("%d", a[i][j]);
				}
				printf("\n");
			}
		}
	}
	for(int i = 0; i < n; i++) free(a[i]);
	free(a);

	return 0;
}








