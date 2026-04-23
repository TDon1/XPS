#include "XPS.h"
#include <QtWidgets/QApplication>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    XPS window;
    window.show();
    return app.exec();
}
