/*
 * XREFs of ??_ETabbableItemList@@UEAAPEAXI@Z @ 0x1803D10D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

TabbableItemList *__fastcall TabbableItemList::`vector deleting destructor'(TabbableItemList *this, char a2)
{
  DirectUI::ItemList::~ItemList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
