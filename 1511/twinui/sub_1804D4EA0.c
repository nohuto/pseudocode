/*
 * XREFs of sub_1804D4EA0 @ 0x1804D4EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::ItemList *__fastcall sub_1804D4EA0(DirectUI::ItemList *a1, char a2)
{
  DirectUI::ItemList::~ItemList(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
