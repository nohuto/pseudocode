/*
 * XREFs of sub_18039B1D0 @ 0x18039B1D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_18039B1D0(DirectUI::Element *a1, int a2, int a3, int a4, int a5)
{
  return *((_BYTE *)a1 + 792) && DirectUI::Element::EnsureVisible(a1, a2, a3, a4, a5);
}
