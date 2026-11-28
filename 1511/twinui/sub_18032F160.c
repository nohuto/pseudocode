/*
 * XREFs of sub_18032F160 @ 0x18032F160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_18032F160(DirectUI::Element *a1, int a2, int a3, int a4, int a5)
{
  return *((_BYTE *)a1 + 579) && DirectUI::Element::EnsureVisible(a1, a2, a3, a4, a5);
}
