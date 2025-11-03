//1.
//*Vong lap for:
//for (khoi_tao; dieu_kien; cap_nhat) {
//}
//Dung khi biet truoc so lan lap.
//*Vong lap while:
//while (dieu_kien){
//} 
//Dung khi chua biet so lan lap truoc, nhung biet dieu kien dung.
//*Vong lap do...while:
//do{
//} while(dieu_kien);
//Luon chay it nhat mot lan, du dieu kien sai.
//2.
#include<stdio.h>

int main(){
    int n, i, a[100];
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    
    printf("Mang vua nhap: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}
