#ifndef FRMMAIN_H
#define FRMMAIN_H

#include <QWidget>

QT_BEGIN_NAMESPACE
namespace Ui {
class frmMain;
}
QT_END_NAMESPACE

class frmMain : public QWidget
{
    Q_OBJECT

public:
    frmMain(QWidget *parent = nullptr);
    ~frmMain();

private:
    Ui::frmMain *ui;
};
#endif // FRMMAIN_H
