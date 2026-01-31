#include <stdio.h>

void grid_update(const int src[5][5], int dest[5][5]);


int main(void){

	int src[5][5] = {

		{10,2,3,4,5},
		{1,20,1,1,1},
		{1,1,30,1,1},
		{1,1,1,40,1},
		{5,4,3,2,50}
};
	int dest[5][5];

	grid_update(src,dest);

	printf("Macierz wynikowa dest:\n");
	for (int i = 0; i < 5; i++) {

		for (int j = 0; j < 5; j++){
		printf("%d ", dest[i][j]);
}
	printf("\n");
}
	return 0;
}
	void grid_update( const int src[5][5], int dest [5][5]){
	for (int i = 0; i < 5; i++) {

	for (int j = 0; j < 5; j++) {
	int suma_sasiadow = 0;

	if ( i > 0) suma_sasiadow += src[i - 1][j];
	if (i < 4) suma_sasiadow += src[i + 1] [j];
	if ( j > 0) suma_sasiadow += src[i][j - 1];
	if (j < 4) suma_sasiadow += src[i][j + 1];
	
	if (src[i][j] > suma_sasiadow) {
	dest[i][j] = 2;
}
	else if (src[i][j] == suma_sasiadow) {
	dest[i][j] = 1;
}	else {
	dest[i][j] - 0;
}
}
}
}
}
