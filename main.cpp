#include <iostream>
using namespace std;
int main() {
    int choice;
    while (true) {
        cout<<"\n===个人任务管理系统===\n";
        cout<<"1.添加任务"<<endl;
        cout<<"2.查看所有任务"<<endl;
        cout<<"3.标记任务完成"<<endl;
        cout<<"4.退出"<<endl;
        cout<<"请输入数字"<<endl;
        cin>>choice;


        switch (choice) {
            case 1:
                cout<<"你选择了添加任务"<<endl;
                break;
            case 2:
                cout<<"你选择了查看所有任务"<<endl;
                break;
            case 3:
                cout<<"你选择了标记完成"<<endl;
                break;
            case 4:
                cout<<"再见！"<<endl;
                return 0;
            default:
                cout<<"输入错误，请重新输入"<<endl;
        }
    }



    return 0;
}