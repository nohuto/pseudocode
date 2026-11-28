/*
 * XREFs of sub_1803B96B0 @ 0x1803B96B0
 * Callers:
 *     sub_1803B92D0 @ 0x1803B92D0 (sub_1803B92D0.c)
 * Callees:
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     sub_1803985F4 @ 0x1803985F4 (sub_1803985F4.c)
 */

void __fastcall sub_1803B96B0(int *a1)
{
  int v2; // ebx
  unsigned int v3; // eax

  v2 = sub_1803985F4(a1[81], a1[82]);
  DirectUI::Element::SetEdgeHighlightThickness((DirectUI::Element *)a1, v2, v2, v2, v2);
  if ( v2 )
  {
    v3 = sub_180140BA4(0x238u);
    DirectUI::Element::SetEdgeHighlightColor((DirectUI::Element *)a1, v3);
  }
}
