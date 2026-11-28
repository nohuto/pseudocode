/*
 * XREFs of sub_180322CF0 @ 0x180322CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_180322CF0(DirectUI::Element *a1, int a2, int a3, int a4, int a5)
{
  return *((_BYTE *)a1 + 424) && DirectUI::Element::EnsureVisible(a1, a2, a3, a4, a5);
}
