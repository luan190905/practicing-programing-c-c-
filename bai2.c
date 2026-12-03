/*Nhập n, in bảng cửu chương của n.
Tính tổng 1 + 2 + ... + n.
Tính giai thừa n! (dùng long long, thử n = 20 và n = 21 xem điều gì xảy ra).
In n số Fibonacci đầu tiên (0 1 1 2 3 5 8 ...).
Kiểm tra số nguyên tố (viết theo mẫu rồi tự cải tiến).
In tất cả số nguyên tố nhỏ hơn n.
Tìm UCLN và BCNN của 2 số (gợi ý: BCNN = a / UCLN * b).
Đếm số chữ số của n và tính tổng các chữ số (dùng % 10 và / 10).
Đảo ngược số: 12345 thành 54321.
Kiểm tra số đối xứng (palindrome): 12321 là số đối xứng.

Thử thách thêm: nhập điểm trong vòng do-while cho đến khi hợp lệ (0-10), rồi in xếp loại bằng if / else if.
*/
#include <stdio.h>
#include <string.h>
void bang_cuu_chuong(int n){
    for(int i=1; i<=9;i++){
        printf("%dx%d=%d\n", n, i, i*n);
    }
}
long long tong(int n){
    long long sum = 1;
    for(int i=0; i<=n; i++){
        sum+=i;
    }
    return sum;
}
long long giaithua(int n){
    long long giaithua = 1;
    for(int i=1; i<=n; i++){
        giaithua*=i;
    }
    return giaithua;
}
void in_fibonacci(int n){
    int a = 0, b=1;
    int temp;
    for(int i = 0; i<=n; i++){

        printf("%d", a);
        temp = a+b;
        a = b;
        b =temp;
    }
}
int check_so_nguyen_to(int n){
    if(n<2) return 0;
    for(int i =2; i*i<=n; i++){
        if(n%i==0) return 0;
    }
    return 1;
}
int main(void){
    int n;
    printf("nhap n: ");
    scanf("%d", &n);
    bang_cuu_chuong(n);
    printf("tong tich luy cua %d = %lld ",n, tong(n));
    printf("\ngiai thua cua %d= %lld\n", n, giaithua(n));
    in_fibonacci(n);
    if(check_so_nguyen_to(n)){
        printf("\n%d la so nguyen to", n);
    }
    else printf("\n%d khong phai la so nguyen to", n);
    return 0;
}