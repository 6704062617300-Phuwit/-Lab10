#include <stdio.h>
#include <stdlib.h>

struct Books
{
    int BookID;
    char BookTitle[50];
} ComputerBook;

void DisplayData(struct Books CBook);

int main()
{

    printf("Enter Book ID :");
    scanf("%d", &ComputerBook.BookID);

    printf("Enter Book Title :");
    scanf("%s", ComputerBook.BookTitle);

    DisplayData(ComputerBook);

    return 0;
}

void DisplayData(struct Books CBook)
{

    printf("Book ID : %d \n", CBook.BookID);
    printf("Book Title : %s \n", CBook.BookTitle);
}

//void DisplayData(struct Books CBook) คือ : การสร้างฟังก์ชัน(Function Definition) ชื่อ DisplayData ซึ่งเป็นฟังก์ชันประเภท void(ไม่มีการส่งค่าใดๆ กลับคืนไปหา main) โดยทำหน้าที่รับก้อนข้อมูลที่เป็นโครงสร้างแบบ struct Books เข้ามาเพื่อแสดงผล
//พารามิเตอร์ที่รับเข้ามา คือ : ตัวแปรที่ชื่อว่า CBook ซึ่งเป็นตัวแปรประเภท struct Books โดยการรับค่าแบบนี้เรียกว่าการ Pass by Value(ก๊อปปี้ค่าส่งมาให้ฟังก์ชันใช้งไม่ได้กระทบกับตัวแปรต้นฉบับครับ)