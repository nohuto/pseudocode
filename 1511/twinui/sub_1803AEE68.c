/*
 * XREFs of sub_1803AEE68 @ 0x1803AEE68
 * Callers:
 *     sub_1803AFB30 @ 0x1803AFB30 (sub_1803AFB30.c)
 *     sub_1803B0D28 @ 0x1803B0D28 (sub_1803B0D28.c)
 *     sub_1803B0F08 @ 0x1803B0F08 (sub_1803B0F08.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1803AEE68(DirectUI::Element **a1)
{
  char v1; // bl

  v1 = 0;
  if ( *a1 )
    return DirectUI::Element::HasContent(*a1);
  return v1;
}
