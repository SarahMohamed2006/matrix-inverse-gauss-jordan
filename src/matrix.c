#include <stdio.h>
#include <math.h>
#include "matrix.h"

#define EPS 1e-12

int inverseMatrix(int n,
                  double matrix[MAX][MAX],
                  double inverse[MAX][MAX]){

    double augmentedMatrix [MAX][2*MAX];

    // create augmented form

    for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < n ; j++){
            augmentedMatrix[i][j] = matrix[i][j];
            // 1 if i == j (diagonal) , 0 otherwise
            // creates the identity matrix on the right
            augmentedMatrix[i][j+n] = (i == j) ;
        }
    }

    // apply Gauss-Jordan Elimination

    for (int i = 0 ; i < n ; i++){
        // declare pivot and finding pivot row
        int pivot = i ;

        for (int r = i + 1 ; r < n ; r++ ){
            if (fabs(augmentedMatrix[r][i])>
                fabs(augmentedMatrix[pivot][i])){
                    pivot = r ;
            }
        }

        // check matrix singularity
        if (fabs(augmentedMatrix[pivot][i]) < EPS ) return 0;

        if (pivot != i) {
            for (int j = 0; j < 2 * n; j++) {
                double temp = augmentedMatrix[i][j];
                augmentedMatrix[i][j] = augmentedMatrix[pivot][j];
                augmentedMatrix[pivot][j] = temp;
            }
        }

        double divisor = augmentedMatrix[i][i];

        for (int j = 0; j < 2 * n; j++) {
            augmentedMatrix[i][j] /= divisor;
        }
        // elimination
        for (int r = 0; r < n; r++) {

            if (r == i) continue;

            double factor = augmentedMatrix[r][i];

            for (int j = 0; j < 2 * n; j++) {
                augmentedMatrix[r][j] -=
                    factor * augmentedMatrix[i][j];
            }
        }

    }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                inverse[i][j] = augmentedMatrix[i][j + n];
            }
        }

        return 1;
    }
