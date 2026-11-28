/*
 * XREFs of ??_GCVirtualDesktopItemElement@@MEAAPEAXI@Z @ 0x180324330
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVirtualDesktopItemElement@@MEAA@XZ @ 0x18032F608 (--1CVirtualDesktopItemElement@@MEAA@XZ.c)
 */

CVirtualDesktopItemElement *__fastcall CVirtualDesktopItemElement::`scalar deleting destructor'(
        CVirtualDesktopItemElement *this,
        char a2)
{
  CVirtualDesktopItemElement::~CVirtualDesktopItemElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
