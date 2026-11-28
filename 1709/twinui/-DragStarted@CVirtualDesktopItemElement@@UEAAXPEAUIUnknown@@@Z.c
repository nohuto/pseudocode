/*
 * XREFs of ?DragStarted@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@@Z @ 0x180303650
 * Callers:
 *     <none>
 * Callees:
 *     ?DragStarted@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@@Z @ 0x1802FB7F0 (-DragStarted@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@@Z.c)
 */

void __fastcall CVirtualDesktopItemElement::DragStarted(CVirtualDesktopItemElement *this, IUnknown *pItemData)
{
  CMultitaskingViewElementBase::DragStarted(this, pItemData);
  this->_isDropTarget = 1;
  CVirtualDesktopItemElement::_RenderOverlayVisual(this);
}
