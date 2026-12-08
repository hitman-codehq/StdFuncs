
#ifndef QTGADGETTREE_H
#define QTGADGETTREE_H

/** @file */

#include <QtWidgets/QTreeWidget>

class CStdGadgetTree;
class CWindow;

/**
 * Qt helper class that represents a tree widget.
 * This class is required to receive signals when events occur on the tree widget, such as the
 * user selecting an item, so that we can pass them onto the framework.
 */

class CQtGadgetTree : public QTreeWidget
{
	Q_OBJECT

private:

	CStdGadgetTree	*m_parentTree;	/**< Pointer to framework tree that uses this Qt tree */

public:

	CQtGadgetTree(CStdGadgetTree *a_parentTree) : m_parentTree(a_parentTree) { }

	void construct(int a_numColumns);

	void setTitle(const std::string &a_title);

public slots:

	void itemClicked(QTreeWidgetItem *a_item, int a_column);

	void itemExpanded(QTreeWidgetItem *a_item);
};

#endif /* ! QTGADGETTREE_H */
