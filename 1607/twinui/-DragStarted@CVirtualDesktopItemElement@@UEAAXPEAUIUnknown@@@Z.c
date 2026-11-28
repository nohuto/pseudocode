/*
 * XREFs of ?DragStarted@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@@Z @ 0x180432090
 * Callers:
 *     <none>
 * Callees:
 *     ?DragStarted@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@@Z @ 0x18042DA10 (-DragStarted@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@@Z.c)
 */

void __fastcall CVirtualDesktopItemElement::DragStarted(CVirtualDesktopItemElement *this, struct IUnknown *a2)
{
  CMultitaskingViewElementBase::DragStarted(this, a2);
  *((_BYTE *)this + 909) = 1;
  CVirtualDesktopItemElement::_RenderOverlayVisual(this);
}
