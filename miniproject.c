//Mini Project-Danger Zone Detection System Using 2D Array
// This is my assigned mini project in C


#include <stdio.h>
//Name-Anamika Singh
//ERP- 10178

// Function to scan the matrix and detect danger zones
void scanDangerZones(int area[10][10], int rows, int cols) {
    int i, j;

    printf("\nDanger Zones Found:\n");

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            if (area[i][j] == 1) {
                printf("Danger Zone at position (Row %d, Column %d)\n", i, j);
            }
        }
    }
}

int main() {
    int rows, cols;
    int area[10][10];
    int i, j;

    // Step 1: Take input for rows and columns
    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("Enter number of columns: ");
    scanf("%d", &cols);

    // Step 2 & 3: Input elements of the 2D array
    printf("Enter matrix elements (0 = Safe, 1 = Danger):\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &area[i][j]);
        }
    }

    // Step 4: Call function to scan matrix
    scanDangerZones(area, rows, cols);
    //End of steps

//Sample Input/Output
//Input
//Enter number of rows: 3
//Enter number of columns: 4
//Enter matrix elements (0 = Safe, 1 = Danger):
//0 1 0
//1 0 1
//0 0 1
//Output
//Danger Zones Found:
//Danger Zone at position (Row 0, Column 1)
//Danger Zone at position (Row 0, Column 3)
//Danger Zone at position (Row 1, Column 1)
//Danger Zone at position (Row 2, Column 0)



    return 0;
}