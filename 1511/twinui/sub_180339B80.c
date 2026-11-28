/*
 * XREFs of sub_180339B80 @ 0x180339B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall sub_180339B80(
        DirectUI::Element *a1,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  if ( ((a3 - 8) & 0xFFFFFFFD) != 0 )
    return DirectUI::Element::GetAdjacent(a1, a2, a3, a4, a5);
  else
    return a1;
}
