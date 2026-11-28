/*
 * XREFs of sub_1803BBB90 @ 0x1803BBB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_1803BBB90(DirectUI::Element *a1, int a2, int a3, int a4, int a5)
{
  return *((_BYTE *)a1 + 876) && DirectUI::Element::EnsureVisible(a1, a2, a3, a4, a5);
}
