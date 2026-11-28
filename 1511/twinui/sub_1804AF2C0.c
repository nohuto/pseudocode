/*
 * XREFs of sub_1804AF2C0 @ 0x1804AF2C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_18021B314 @ 0x18021B314 (sub_18021B314.c)
 *     sub_1804AF8F4 @ 0x1804AF8F4 (sub_1804AF8F4.c)
 */

void __fastcall sub_1804AF2C0(
        DirectUI::TouchButton *a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        DirectUI::Value *a5)
{
  bool Bool; // al
  _QWORD v10[2]; // [rsp+38h] [rbp-10h] BYREF

  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::TouchButton::PressedProp) )
  {
    v10[0] = 0LL;
    Bool = DirectUI::Value::GetBool(a5);
    sub_18021B314(v10, (__int64)a1, 5 - Bool, 0LL, 0LL);
    sub_1801F49F0(v10);
  }
  else if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::BackgroundProp) )
  {
    sub_1804AF8F4(a1);
  }
  DirectUI::TouchButton::OnPropertyChanged(a1, a2, a3, a4, a5);
}
