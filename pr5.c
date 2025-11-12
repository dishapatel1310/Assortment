#include<stdio.h>
int main(){
    int arr[] = {2,-4,1,-3,-5};

    for(int i=0; i<5; i++){
       if(arr[i]<0){
        printf("%d ",arr[i]);
       }
    }
}