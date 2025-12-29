/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.12.11
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QLabel *titleLabel;
    QStackedWidget *stackedWidget;
    QWidget *chatPage;
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout;
    QTextEdit *roomtextEdit;
    QListWidget *userlistWidget;
    QHBoxLayout *horizontalLayout_2;
    QLineEdit *saylineEdit;
    QPushButton *sayButton;
    QPushButton *layoutButton;
    QWidget *loginPage;
    QGridLayout *gridLayout;
    QSpacerItem *verticalSpacer_3;
    QFrame *loginFrame;
    QVBoxLayout *verticalLayout_2;
    QFormLayout *mainFrame;
    QLabel *label_2;
    QLineEdit *serverEdit;
    QLabel *label_3;
    QLineEdit *usernameEdit;
    QSpacerItem *verticalSpacer;
    QPushButton *loginButton;
    QSpacerItem *verticalSpacer_2;
    QSpacerItem *horizontalSpacer;
    QSpacerItem *horizontalSpacer_2;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(473, 255);
        MainWindow->setStyleSheet(QString::fromUtf8("#titleLabel {\n"
"    background: white;\n"
"    border: none;\n"
"    border-bottom: 1px solid black;\n"
"    border-top: 1px solid black;\n"
"    font: 24pt \"\351\273\221\344\275\223\";\n"
"    color: rgba(255, 255, 255, 1);\n"
"    background-color: rgba(0, 170, 127, 255);\n"
"}\n"
"\n"
"#mainFrame {\n"
"    background: white;\n"
"    border: none;\n"
"}\n"
"\n"
"#loginFrame {\n"
"    background: linear-gradient(to top, rgba(0, 170, 127, 0.2), rgba(0, 170, 127, 0.2));\n"
"    border: 1px solid gray;\n"
"    padding: 10px;\n"
"    border-radius: 25px;\n"
"}"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        titleLabel = new QLabel(centralwidget);
        titleLabel->setObjectName(QString::fromUtf8("titleLabel"));
        titleLabel->setStyleSheet(QString::fromUtf8("#titleLabel {\n"
"    background: white;\n"
"    border: none;\n"
"    border-bottom: 1px solid #b3d9ff;\n"
"    border-top: 1px solid #b3d9ff;\n"
"    font: 24pt \"\351\273\221\344\275\223\";\n"
"    color: #ffffff;\n"
"    background-color: #a3c6ff;\n"
"}\n"
"\n"
"#mainFrame {\n"
"    background: white;\n"
"    border: none;\n"
"}\n"
"\n"
"#loginFrame {\n"
"    background: linear-gradient(to top, rgba(0, 170, 127, 0.2), rgb(255, 246, 242));\n"
"    border: 1px solid gray;\n"
"    padding: 10px;\n"
"    border-radius: 25px;\n"
"}"));

        verticalLayout->addWidget(titleLabel);

        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));
        chatPage = new QWidget();
        chatPage->setObjectName(QString::fromUtf8("chatPage"));
        verticalLayout_3 = new QVBoxLayout(chatPage);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        roomtextEdit = new QTextEdit(chatPage);
        roomtextEdit->setObjectName(QString::fromUtf8("roomtextEdit"));

        horizontalLayout->addWidget(roomtextEdit);

        userlistWidget = new QListWidget(chatPage);
        userlistWidget->setObjectName(QString::fromUtf8("userlistWidget"));
        userlistWidget->setMaximumSize(QSize(120, 16777215));

        horizontalLayout->addWidget(userlistWidget);


        verticalLayout_3->addLayout(horizontalLayout);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        saylineEdit = new QLineEdit(chatPage);
        saylineEdit->setObjectName(QString::fromUtf8("saylineEdit"));

        horizontalLayout_2->addWidget(saylineEdit);

        sayButton = new QPushButton(chatPage);
        sayButton->setObjectName(QString::fromUtf8("sayButton"));

        horizontalLayout_2->addWidget(sayButton);

        layoutButton = new QPushButton(chatPage);
        layoutButton->setObjectName(QString::fromUtf8("layoutButton"));

        horizontalLayout_2->addWidget(layoutButton);


        verticalLayout_3->addLayout(horizontalLayout_2);

        stackedWidget->addWidget(chatPage);
        loginPage = new QWidget();
        loginPage->setObjectName(QString::fromUtf8("loginPage"));
        gridLayout = new QGridLayout(loginPage);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        verticalSpacer_3 = new QSpacerItem(20, 123, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout->addItem(verticalSpacer_3, 2, 1, 1, 1);

        loginFrame = new QFrame(loginPage);
        loginFrame->setObjectName(QString::fromUtf8("loginFrame"));
        loginFrame->setStyleSheet(QString::fromUtf8("background: qlineargradient(x1:0, y1:0, x2:1, y2:0, \n"
"           stop:0 #e6f7ff, \n"
"           stop:1 #b3e0ff);"));
        loginFrame->setFrameShape(QFrame::NoFrame);
        verticalLayout_2 = new QVBoxLayout(loginFrame);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        mainFrame = new QFormLayout();
        mainFrame->setObjectName(QString::fromUtf8("mainFrame"));
        label_2 = new QLabel(loginFrame);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        mainFrame->setWidget(0, QFormLayout::LabelRole, label_2);

        serverEdit = new QLineEdit(loginFrame);
        serverEdit->setObjectName(QString::fromUtf8("serverEdit"));

        mainFrame->setWidget(0, QFormLayout::FieldRole, serverEdit);

        label_3 = new QLabel(loginFrame);
        label_3->setObjectName(QString::fromUtf8("label_3"));

        mainFrame->setWidget(1, QFormLayout::LabelRole, label_3);

        usernameEdit = new QLineEdit(loginFrame);
        usernameEdit->setObjectName(QString::fromUtf8("usernameEdit"));

        mainFrame->setWidget(1, QFormLayout::FieldRole, usernameEdit);


        verticalLayout_2->addLayout(mainFrame);

        verticalSpacer = new QSpacerItem(20, 10, QSizePolicy::Minimum, QSizePolicy::Fixed);

        verticalLayout_2->addItem(verticalSpacer);

        loginButton = new QPushButton(loginFrame);
        loginButton->setObjectName(QString::fromUtf8("loginButton"));

        verticalLayout_2->addWidget(loginButton);


        gridLayout->addWidget(loginFrame, 1, 1, 1, 1);

        verticalSpacer_2 = new QSpacerItem(20, 123, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout->addItem(verticalSpacer_2, 0, 1, 1, 1);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(horizontalSpacer, 1, 0, 1, 1);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(horizontalSpacer_2, 1, 2, 1, 1);

        stackedWidget->addWidget(loginPage);

        verticalLayout->addWidget(stackedWidget);

        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        stackedWidget->setCurrentIndex(1);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QApplication::translate("MainWindow", "\350\201\212\345\244\251\345\256\244\345\256\242\346\210\267\347\253\257", nullptr));
        titleLabel->setText(QApplication::translate("MainWindow", "\345\221\250\344\272\232\345\246\256\347\232\204\350\201\212\345\244\251\345\256\244", nullptr));
        sayButton->setText(QApplication::translate("MainWindow", "\345\217\221\351\200\201", nullptr));
        layoutButton->setText(QApplication::translate("MainWindow", "\351\200\200\345\207\272", nullptr));
        label_2->setText(QApplication::translate("MainWindow", "\346\234\215\345\212\241\345\231\250\345\234\260\345\235\200\357\274\232", nullptr));
        serverEdit->setText(QApplication::translate("MainWindow", "127.0.0.1", nullptr));
        label_3->setText(QApplication::translate("MainWindow", "\346\230\265\347\247\260\357\274\232", nullptr));
        loginButton->setText(QApplication::translate("MainWindow", "\347\231\273\345\275\225\350\201\212\345\244\251\345\256\244", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
