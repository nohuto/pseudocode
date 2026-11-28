/*
 * XREFs of sub_180330D08 @ 0x180330D08
 * Callers:
 *     sub_18030A954 @ 0x18030A954 (sub_18030A954.c)
 *     sub_18030BF80 @ 0x18030BF80 (sub_18030BF80.c)
 *     sub_18032FC44 @ 0x18032FC44 (sub_18032FC44.c)
 * Callees:
 *     sub_18032F3A8 @ 0x18032F3A8 (sub_18032F3A8.c)
 */

int __fastcall sub_180330D08(DirectUI::Element *a1, bool a2)
{
  DirectUI::Element *v4; // rax
  int result; // eax

  v4 = (DirectUI::Element *)sub_18032F3A8(a1);
  result = DirectUI::Element::SetVisible(v4, a2);
  *((_BYTE *)a1 + 577) = a2;
  return result;
}
