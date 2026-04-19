#include <stdio.h>
#include <stdlib.h>

#define MAX_STUDENTS 50 //定义最多人数

//定义一个学生的模板，
struct student {
    int id;          //学号
    char name[20];   //姓名
    int math;        //数学成绩
    int english ;   //英语
    int total ;    //总分

};

//全局变量；存所有学生，和当前学生数量
struct student students[MAX_STUDENTS];
int students_cuont = 0 ;

//批量录入学生信息
void input_students() {
printf("请输入要录入学生的人数（最多%d人）：",MAX_STUDENTS);
scanf ("%d",&students_cuont);
//防止人数过多
if (students_cuont > MAX_STUDENTS){
    printf("人数太多了，最多只能录入%d人\n",MAX_STUDENTS);
    students_cuont = 0 ;
    return;
}
for (int i = 0;i < students_cuont;i++){
    printf("\n请输入第%d个学生的信息：\n",i+1);
    printf("学号 姓名，数学 英语:");
    scanf("%d %s %d %d",
          &students[i].id,
          students[i].name,
          &students[i].math,
          &students[i].english);
    //计算总分
    students[i].total = students[i].math +students[i].english;
}
printf("录入完成！\n");
}
//显示所有学生的信息
void show_students(){
    if (students_cuont == 0){
          printf("还没有录入任何学生信息！\n");
          return;

    }
    printf("\n=====所有学生信息=====\n");
    printf("学号\t姓名\t数学\t英语\t总分\n");
    for (int i= 0;i < students_cuont;i++){
        printf("%d\t%s\t%d\t%d\n",
               students[i].id,
               students[i].name,
               students[i].math,
               students[i].english,
               students[i].total);

    }
}

//按总分降序排序（冒泡排序）
void sort_by_total(){
    if (students_cuont < 2){
        printf("学生人数太少，不用排序！\n");
        return;

    }
    for (int i = 0;i < students_cuont - 1 - i;i++){
            for (int j = 0; j < students_cuont - 1 - i ; j++){
                if (students[j].total < students[j+1].total){
            //交换两个学生
            struct student temp = students[j];
            students[j] = students[j+1];
            students[j +1] = temp;
        }
        }
    }
    printf("已按总分从低到高排序。\n");
}
//统计平均分、最高分
void stat_info(){
    if (students_cuont == 0){
        printf("还没有录入任何学生信息。\n");
        return;
    }
    int sum_total = 0;
    int max_total = students[0].total;
    int min_total = students[0].total;

    for (int i = 0;i <students_cuont;i++){
        sum_total +=students[i].total;
        if (students[i].total>max_total)max_total = students[i].total;
        if (students[i].total<min_total)min_total = students[i].total;
      }
      double avg_total = (double )sum_total/students_cuont;
      printf("\n===== 统计信息=====\n");
      printf("平均分：%.2f\n",avg_total);
      printf("最高分: %d\n",max_total);
      printf("最低分：%d\n",min_total);
    }

    //主函数
    int main(){
        int choice;
        while (1){//死循环，直到用户选择退出
            printf("\n===== 学生成绩管理系统 =====\n");
            printf("1.录入学生信息\n");
            printf("2.显示所有学生\n");
            printf("3.按总分排序\n");
            printf("4.查看统计信息\n");
            printf("0.退出程序\n");
            printf("请输入你的选择：");
            scanf("%d",&choice);

            switch (choice){
            case 1:
                input_students();
                break;
            case 2:
                show_students();
                break;
            case 3:
                sort_by_total();
                break;
            case 4:
                stat_info();
                break ;
            case 0:
                printf("程序已退出。\n");
                return 0;//结束程序
            default:
                printf("输入错误，请重新选择。\n");


            }
        }
        return 0;
    }
