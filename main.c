#include <stdio.h>
int arr[9][9];
void createhouse(){
    for(int i=1;i<=8;i++){
        for(int j=1;j<=8;j++){
            arr[i][j]=1;
        }
    }
}
void displayhouse(){
    for(int i=1;i<=8;i++){
        for(int j=1;j<=8;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
}
void addrow(int row){
    for(int j=1;j<=8;j++){
        arr[row][j]=0;
    }
}
void addcolumn(int column){
    for(int i=1;i<=8;i++){
        arr[i][column]=0;
    }
}
void rescuecount(){
    int count=0;
    for(int i=1;i<=8;i++){
        for(int j=1;j<=8;j++){
            if(arr[i][j]==0){
                count++;
            }
        }
    }
    printf("%d",count);
}
int main(){
    int chopper;
    int x,y;
    while(1){
        createhouse();
        displayhouse();
        printf("How many chopper to land ? :");
        scanf("%d",&chopper);
        for(int i=0;i<chopper;i++){
            printf("Enter the coordinates [x,y] to land the chopper [x,y:1-8] :");
            scanf("%d %d",&x,&y);
            addrow(x);
            addcolumn(y);
            displayhouse();
        }
        printf("Total number of hostage rescued : ");
        rescuecount();
        break;
    }
}