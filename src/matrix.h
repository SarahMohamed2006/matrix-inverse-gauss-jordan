#ifndef MATRIX_H
#define MATRIX_H

#define MAX 100

/* this function calculates the inverse of our square matrix
return 1 if an inverse exists , 0 otherwise ahh
*/

int inverseMatrix(int n ,
                  double matrix[MAX][MAX],
                  double inverse [Max][MAX]);

// prints matrix
void printMatrix(int n , double matrix[MAX][MAX]);


#endif // MATRIX_H
