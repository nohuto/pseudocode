/*
 * XREFs of sub_18033EF38 @ 0x18033EF38
 * Callers:
 *     sub_180315468 @ 0x180315468 (sub_180315468.c)
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 *     sub_1803175A4 @ 0x1803175A4 (sub_1803175A4.c)
 *     sub_180331E30 @ 0x180331E30 (sub_180331E30.c)
 *     sub_180332D78 @ 0x180332D78 (sub_180332D78.c)
 *     sub_1803384DC @ 0x1803384DC (sub_1803384DC.c)
 *     sub_180349694 @ 0x180349694 (sub_180349694.c)
 *     sub_180349B80 @ 0x180349B80 (sub_180349B80.c)
 *     sub_18034B6F4 @ 0x18034B6F4 (sub_18034B6F4.c)
 *     sub_18034CD00 @ 0x18034CD00 (sub_18034CD00.c)
 *     sub_18034CDE0 @ 0x18034CDE0 (sub_18034CDE0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18033EF38(DirectUI::Element *a1, _DWORD *a2)
{
  int result; // eax

  result = DirectUI::Element::SetX(a1, *a2);
  if ( result >= 0 )
  {
    result = DirectUI::Element::SetY(a1, a2[1]);
    if ( result >= 0 )
    {
      result = DirectUI::Element::SetWidth(a1, a2[2] - *a2);
      if ( result >= 0 )
        return DirectUI::Element::SetHeight(a1, a2[3] - a2[1]);
    }
  }
  return result;
}
