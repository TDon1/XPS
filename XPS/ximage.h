#pragma once

#include <QWidget>
#include<Qpen>
class XImage  : public QWidget
{
	Q_OBJECT

public:
	XImage(QWidget *parent=0);
	~XImage();
	void paintEvent(QPaintEvent* ev);
	void mouseMoveEvent(QMouseEvent* ev);
	void mouseReleaseEvent(QMouseEvent* ev)
	{
		mpos = QPoint();
	}
public slots:
	void Open();   // 槽函数，响应打开菜单
	void Save();
	void SetPen(int size, QColor col);
	//橡皮擦
	void SetEraser(int size);
	

protected:
	QImage src;
	//输出图像

	QImage out;


	QPoint mpos;
	QPen pen;
};

