#include <stdio.h>
//HELPER FUNCTION 
void input2d(int arr[2][2], char name[]){
    printf("Enter the elements of %s(2x2)\n",name);
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
            printf(" %s [%d][%d]: ",name,i,j);

            scanf("%d",&arr[i][j]);
        }
        printf("\n");
    }

    void input3d(int arr[2][2][2],char name){
        printf("Enter elements of %s(2x2x2)\n",name);
        for(int i=0;i<2;i++){
            for(int j=0;j<2;j++){
                for(int k=0;k<2;k++){
                    printf("%s[%d][%d][%d]:",name,i,j,k);
                    scanf("%d",&arr[i][j][k]);
                }
            }printf("\n");
        }

    }
    
}