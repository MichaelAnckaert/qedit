#include "mainwindow.h"

#include <QApplication>
#include <QMenuBar>
#include <QAction>
#include <QDebug>
#include <QMessageBox>

MainWindow::MainWindow() {
    this->setWindowTitle("qEdit - version 0.0.1");
    this->resize(800, 600);

    QMenuBar *menuBar = new QMenuBar(this);
    this->setMenuBar(menuBar);

    // File menu
    auto fileMenu = menuBar->addMenu("&File");
    auto actQuit = new QAction("&Quit", this);
    fileMenu->addAction(actQuit);
    connect(actQuit, &QAction::triggered, this, &QApplication::quit);

    // About menu
    auto aboutMenu = menuBar->addMenu("&About");
    auto actAboutQt = new QAction("About &Qt");
    aboutMenu->addAction(actAboutQt);
    connect(actAboutQt, &QAction::triggered, this, &QApplication::aboutQt);

    auto actAbout = new QAction("About q&Edit");
    aboutMenu->addAction(actAbout);
    connect(actAbout, &QAction::triggered, this, &MainWindow::showAboutModal);
}

void MainWindow::showAboutModal()
{
    qDebug() << "Showing about modal";

    QMessageBox msgBox(this);
    msgBox.setText("qEdit - Barebones Text Editor");
    msgBox.setInformativeText("Use at your own risk.");
    msgBox.setStandardButtons(QMessageBox::Close);
    msgBox.exec();
}
