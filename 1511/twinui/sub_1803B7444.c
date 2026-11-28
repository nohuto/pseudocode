/*
 * XREFs of sub_1803B7444 @ 0x1803B7444
 * Callers:
 *     sub_1803B75F4 @ 0x1803B75F4 (sub_1803B75F4.c)
 * Callees:
 *     sub_1803B7120 @ 0x1803B7120 (sub_1803B7120.c)
 *     sub_1803B7148 @ 0x1803B7148 (sub_1803B7148.c)
 */

int __fastcall sub_1803B7444(DirectUI::Element *a1)
{
  int v2; // edi
  int v3; // ebp
  int v4; // r14d
  int LineCount; // eax
  int v6; // ebx
  int v7; // edi
  int result; // eax

  v2 = DirectUI::Element::GetY(a1);
  v3 = v2 + DirectUI::Element::GetHeight(a1);
  v4 = -(int)sub_1803B7120((__int64)a1);
  LineCount = DirectUI::RichText::GetLineCount(a1);
  if ( LineCount > 1 )
  {
    v6 = LineCount - 1;
    if ( LineCount - 1 > 2 )
      v6 = 2;
    v4 -= v6 * sub_1803B7148((__int64)a1);
  }
  v7 = v4 + v2;
  result = DirectUI::Element::SetY(a1, v7);
  if ( result >= 0 )
    return DirectUI::Element::SetHeight(a1, v3 - v7);
  return result;
}
