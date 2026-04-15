#include "widget.h"
#include "ui_widget.h"

#include <QDebug>
Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
}

Widget::~Widget()
{
    delete ui;
}


void Widget::on_pushButton_clicked()
{
    qDebug() << "哈基米" << endl;
}


void Widget::on_pushButton_2_clicked()
{
    qDebug() << "曼波" << endl;
}


void Widget::on_pushButton_3_clicked()
{
    if(ui->pushButton_3->text()=="开灯"){
        myled.on(fsmpLeds::LED1);
        ui->pushButton_3->setText("关灯");
    }else{
        myled.off(fsmpLeds::LED1);
        ui->pushButton_3->setText("开灯");
    }

}

