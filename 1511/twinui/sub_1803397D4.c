/*
 * XREFs of sub_1803397D4 @ 0x1803397D4
 * Callers:
 *     sub_180338E40 @ 0x180338E40 (sub_180338E40.c)
 *     sub_1803393A0 @ 0x1803393A0 (sub_1803393A0.c)
 * Callees:
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     sub_1802CC38C @ 0x1802CC38C (sub_1802CC38C.c)
 */

int __fastcall sub_1803397D4(DirectUI::Element *a1, char a2)
{
  int v3; // eax
  unsigned int v4; // edx

  if ( a2 && sub_1802CC38C(a1) )
  {
    SHCORE_222(1LL);
    DirectUI::Element::SetEdgeHighlightThickness(a1, v3, v3, v3, v3);
    v4 = sub_180140BA4(0xDBu);
  }
  else
  {
    DirectUI::Element::SetEdgeHighlightThickness(a1, 0, 0, 0, 0);
    v4 = 0;
  }
  return DirectUI::Element::SetEdgeHighlightColor(a1, v4);
}
