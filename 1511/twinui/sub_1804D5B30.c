/*
 * XREFs of sub_1804D5B30 @ 0x1804D5B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall sub_1804D5B30(
        DirectUI::ItemList *a1,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  if ( (a5 & 1) != 0 && (a3 & 9) == 9 )
  {
    a3 = a3 & 0xFFFFFFFA | 4;
    a4 = 0LL;
  }
  return DirectUI::ItemList::GetAdjacent(a1, a2, a3, a4, a5);
}
