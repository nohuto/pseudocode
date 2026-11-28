/*
 * XREFs of sub_1803AE780 @ 0x1803AE780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_1803AE780(DirectUI::Element *a1, int a2, int a3, int a4, int a5)
{
  return *((_BYTE *)a1 + 752) && DirectUI::Element::EnsureVisible(a1, a2, a3, a4, a5);
}
