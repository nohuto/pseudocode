/*
 * XREFs of sub_180521790 @ 0x180521790
 * Callers:
 *     sub_1805206C0 @ 0x1805206C0 (sub_1805206C0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180521790(__int64 a1, DirectUI::Element *a2, const unsigned __int16 *a3, const unsigned __int16 *a4)
{
  DirectUI::Element::SetAccName(a2, a3);
  return DirectUI::Element::SetAccDesc(a2, a4);
}
