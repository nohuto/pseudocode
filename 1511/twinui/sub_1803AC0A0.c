/*
 * XREFs of sub_1803AC0A0 @ 0x1803AC0A0
 * Callers:
 *     sub_1803B9D00 @ 0x1803B9D00 (sub_1803B9D00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803AC0A0(DirectUI::Element *a1)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (int)abs32(DirectUI::Element::GetFontSize(a1)) < 14 && (int)DirectUI::Element::GetFontWeight(a1) < 400 )
    return (unsigned int)DirectUI::Element::SetFontWeight(a1, 400);
  return v2;
}
