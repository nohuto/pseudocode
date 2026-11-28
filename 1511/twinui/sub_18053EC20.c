/*
 * XREFs of sub_18053EC20 @ 0x18053EC20
 * Callers:
 *     sub_18053D9B4 @ 0x18053D9B4 (sub_18053D9B4.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

void __fastcall sub_18053EC20(DirectUI::Value *a1, DirectUI::Element *a2)
{
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v4; // rbx
  DirectUI::Value *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    v5 = a1;
    Value = DirectUI::Element::GetValue(a2, DirectUI::Element::FontProp, 2, 0LL);
    v5 = 0LL;
    v4 = Value;
    sub_18021A9A4(&v5);
    v5 = v4;
    DirectUI::Element::SetValue(a2, DirectUI::Element::FontProp, 1, v4);
    sub_18021A9A4(&v5);
  }
}
