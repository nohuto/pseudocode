/*
 * XREFs of ??_GAppItemList@@UEAAPEAXI@Z @ 0x1802824E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

AppItemList *__fastcall AppItemList::`scalar deleting destructor'(AppItemList *this, char a2)
{
  this->__vftable = (AppItemList_vtbl *)AppItemList::`vftable';
  DirectUI::Selector::~Selector(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
