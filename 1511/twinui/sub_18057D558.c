/*
 * XREFs of sub_18057D558 @ 0x18057D558
 * Callers:
 *     sub_18032B460 @ 0x18032B460 (sub_18032B460.c)
 *     sub_1803A2D60 @ 0x1803A2D60 (sub_1803A2D60.c)
 *     sub_180473BF4 @ 0x180473BF4 (sub_180473BF4.c)
 * Callees:
 *     sub_18057D6B8 @ 0x18057D6B8 (sub_18057D6B8.c)
 */

int __fastcall sub_18057D558(DirectUI::Element *a1, int a2, int a3, int a4)
{
  int result; // eax
  __int64 v6; // [rsp+30h] [rbp-18h]

  v6 = sub_18057D6B8((_DWORD)a1, a2, a3, a4, 1);
  result = DirectUI::Element::SetX(a1, v6);
  if ( result >= 0 )
    return DirectUI::Element::SetY(a1, HIDWORD(v6));
  return result;
}
