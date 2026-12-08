
#include "../StdFuncs.h"
#include "../StdWindow.h"
#include "QtGadgetTree.h"
#include <QtWidgets/QHeaderView>

/**
 * Second phase constructor.
 * This is called by the generic tree class in order to complete Qt specific initialisation of the tree widget.
 *
 * @date	Friday 13-Aug-2021 5:33 pm, Code HQ @ Thomas's House
 * @param	a_numColumns	The number of columns to display in the tree
 */

void CQtGadgetTree::construct(int a_numColumns)
{
	/* Set the number of columns required and some sensible default settings */
	setColumnCount(a_numColumns);
	setFocusPolicy(Qt::NoFocus);
	setSizePolicy(QSizePolicy::Minimum, QSizePolicy::MinimumExpanding);

	/* Hide the header by default, or Qt will add numbers to each column if no titles are set */
	header()->hide();

	/* And connect the itemClicked() and itemExpanded() slots so that we are notified when an item is */
	/* clicked or expanded */
	connect(this, &QTreeWidget::itemClicked, this, &CQtGadgetTree::itemClicked);
	connect(this, &QTreeWidget::itemExpanded, this, &CQtGadgetTree::itemExpanded);
}

/**
 * Slot for when an item is clicked.
 * Called by Qt when an item is clicked.  This method will simply pass the notification onto the
 * client that owns the tree widget.
 *
 * @date	Friday 13-Aug-2021 5:33 pm, Code HQ @ Thomas's House
 */

void CQtGadgetTree::itemClicked(QTreeWidgetItem *a_item, int a_column)
{
	(void) a_item;
	(void) a_column;

	m_parentTree->GetParentWindow()->HandleCommand(m_parentTree->GetGadgetID());
}

/**
 * Short description.
 * Long multi line description.
 *
 * @pre		Some precondition here
 *
 * @date	Sunday 06-Dec-2026 11:27 am, TODO Bangkok
 * @param	Parameter		Description
 * @return	Return value
 */

void CQtGadgetTree::itemExpanded(QTreeWidgetItem *a_item)
{
	m_parentTree->itemExpanded(a_item);
}

/**
 * Set the title for the gadget tree.
 * Shows the header if it is hidden and sets the title of the gadget tree.
 *
 * @date	Saturday 07-Mar-2026 9:16 am, Code HQ Tokyo Tsukuda
 * @param	a_title			The string to set as the title of the tree
 */

void CQtGadgetTree::setTitle(const std::string &a_title)
{
	header()->show();
	setHeaderLabel(a_title.c_str());
}
