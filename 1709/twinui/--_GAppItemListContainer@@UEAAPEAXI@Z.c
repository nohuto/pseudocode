/*
 * XREFs of ??_GAppItemListContainer@@UEAAPEAXI@Z @ 0x1802827B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

AppItemListContainer *__fastcall AppItemListContainer::`scalar deleting destructor'(
        AppItemListContainer *this,
        char a2)
{
  this->__vftable = (AppItemListContainer_vtbl *)AppItemListContainer::`vftable';
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
