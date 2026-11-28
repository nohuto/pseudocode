/*
 * XREFs of sub_1802B1584 @ 0x1802B1584
 * Callers:
 *     sub_1802B3490 @ 0x1802B3490 (sub_1802B3490.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802B1584(__int64 a1, DirectUI::Element **a2)
{
  DirectUI::Element *v2; // rbx

  v2 = *a2;
  DirectUI::Element::SetVisible(*a2, 1);
  DirectUI::Element::SetLayoutPos(v2, 1);
  return 1LL;
}
