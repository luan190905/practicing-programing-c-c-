/*In ra tên, tuổi, chiều cao của bạn (dùng đúng kiểu dữ liệu).
Chuyển độ C sang độ F: F = C * 9/5 + 32 (cẩn thận lỗi chia nguyên!).
Nhập 2 cạnh hình chữ nhật, in chu vi và diện tích.
Nhập số giây, đổi ra giờ:phút:giây (dùng / và %).
Nhập 3 số, in ra tổng, trung bình cộng (2 chữ số thập phân).
Thử thách: hoán đổi giá trị 2 biến a, b theo 2 cách (có biến tạm và không dùng biến tạm).
Khám phá: in sizeof của char, short, int, long, long long, float, double trên máy bạn.
*/
#include <stdio.h>
#include <string.h>
int main(void){
char my_name[50];
int age;
float height;
printf("nhap ten：");
fgets(my_name, sizeof(my_name), stdin);
my_name[strcspn(my_name, "\n")] ='\0';
printf("nhap tuoi: ");
scanf("%d", &age);
printf("nhap chieu cao: ");
scanf("%f", &height);
printf("%s, %d, %.2f", my_name, age, height);
float temperature;
printf("\nnhap nhhiet do: ");
scanf("%f", &temperature);
float c = temperature * 9.0/5 +32;
printf("nhiet do sang do f: %.2f", c);
float length, width;
printf("\nnhap chieu dai va chieu rong: ");
scanf("%f%f", &length, &width);
printf("chu vi va dien tich: %.2f, %.2f", (float)(2*(length+width)), (float)(length*width));
int second;
printf("\nnhap so giay: ");
scanf("%d", &second);
printf("time: %d:%d:%d\n", second/3600, (second%3600)/60, second%60);
float number[3];
for(int i=0; i<=2; i++){
    printf("nhap so thu %d: ", i);
    scanf("%f", &number[i]);
}
printf("tong %.2f tich %.2f", number[0]+number[1]+number[2], number[0]*number[1]*number[2]);
int a,b;
int temp;
printf("\nnhap a va b: ");
scanf("%d%d", &a, &b);
temp=a;
a=b;
b=temp;
printf("\na va b: %d %d", a, b);
printf("\nchar: %zu byte \n", sizeof(char));
printf("int: %zu byte \n", sizeof(int));
printf("long: %zu byte \n", sizeof(long));
printf("float: %zu", sizeof(float));
printf("double: %zu", sizeof(double));
}

