#include<stdio.h>
int main(){
    float distance,fare;
    printf("enter the distance : ");
    scanf("%f",&distance);
    if(distance<=5){
        fare=distance*10;

    }
    else if(distance<=15){
        fare=5*10+(distance-5)*8;
    }
    else{
        fare=5*10+10*8+(distance-15)*5;
    }
    if(fare>300){
        fare=fare+0.9;
    }
    printf("total fare: rs %.2f\n",fare);
    return 0;
}