/*
 * XREFs of sub_1804B8548 @ 0x1804B8548
 * Callers:
 *     sub_1804B85DC @ 0x1804B85DC (sub_1804B85DC.c)
 *     sub_1804DA2F4 @ 0x1804DA2F4 (sub_1804DA2F4.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

__int64 __fastcall sub_1804B8548(DirectUI::Element *a1, HICON a2)
{
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v5; // rbx
  int v6; // ebx
  DirectUI::Value *v8; // [rsp+40h] [rbp+18h] BYREF

  Graphic = DirectUI::Value::CreateGraphic(a2, 0, 0, 0);
  v8 = 0LL;
  v5 = Graphic;
  sub_18021A9A4(&v8);
  v8 = v5;
  if ( v5 )
    v6 = DirectUI::Element::SetValue(
           a1,
           (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
           1,
           v5);
  else
    v6 = -2147467259;
  if ( v6 < 0 )
    DestroyIcon(a2);
  sub_18021A9A4(&v8);
  return (unsigned int)v6;
}
