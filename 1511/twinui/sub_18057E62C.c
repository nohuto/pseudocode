/*
 * XREFs of sub_18057E62C @ 0x18057E62C
 * Callers:
 *     sub_18057E1A0 @ 0x18057E1A0 (sub_18057E1A0.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

__int64 __fastcall sub_18057E62C(DirectUI::Element *a1, HBITMAP a2, int a3)
{
  unsigned __int8 v4; // dl
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v7; // rbx
  const struct DirectUI::PropertyInfo *v8; // rax
  unsigned int v9; // ebx
  DirectUI::Value *v11; // [rsp+58h] [rbp+20h] BYREF

  v4 = 5;
  if ( a3 == 2 )
    v4 = 7;
  Graphic = DirectUI::Value::CreateGraphic(a2, v4, 0xFFFFFFFF, 0, 0, 0);
  v11 = 0LL;
  v7 = Graphic;
  sub_18021A9A4(&v11);
  v11 = v7;
  if ( v7 )
  {
    v8 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::BackgroundProp();
    v9 = DirectUI::Element::SetValue(a1, v8, 1, v7);
  }
  else
  {
    v9 = -2147467259;
  }
  sub_18021A9A4(&v11);
  return v9;
}
