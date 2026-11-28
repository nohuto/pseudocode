/*
 * XREFs of sub_1804DFC0C @ 0x1804DFC0C
 * Callers:
 *     sub_1804E0104 @ 0x1804E0104 (sub_1804E0104.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1804DFC0C(__int64 a1, DirectUI::Element *a2, char a3)
{
  return DirectUI::Element::SetLayoutPos(a2, a3 != 0 ? 1 : -3);
}
