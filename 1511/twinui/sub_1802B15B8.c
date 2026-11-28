/*
 * XREFs of sub_1802B15B8 @ 0x1802B15B8
 * Callers:
 *     sub_1802B6588 @ 0x1802B6588 (sub_1802B6588.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802B15B8(__int64 a1, DirectUI::Element **a2)
{
  DirectUI::Element *v2; // rbx

  v2 = *a2;
  DirectUI::Element::SetVisible(*a2, 0);
  DirectUI::Element::SetLayoutPos(v2, -3);
  return 1LL;
}
