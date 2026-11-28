/*
 * XREFs of sub_1804D8F50 @ 0x1804D8F50
 * Callers:
 *     sub_1804D9960 @ 0x1804D9960 (sub_1804D9960.c)
 *     sub_1804D99D0 @ 0x1804D99D0 (sub_1804D99D0.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_18021B314 @ 0x18021B314 (sub_18021B314.c)
 *     sub_1804D90B0 @ 0x1804D90B0 (sub_1804D90B0.c)
 */

void __fastcall sub_1804D8F50(
        __int64 a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        DirectUI::Value *a5)
{
  _QWORD v9[2]; // [rsp+38h] [rbp-10h] BYREF

  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::TouchButton::PressedProp) )
  {
    v9[0] = 0LL;
    if ( DirectUI::Value::GetBool(a5) )
    {
      sub_18021B314(v9, a1, 4u, 0LL, 0LL);
      *(_BYTE *)(a1 + 365) = 1;
    }
    else
    {
      sub_18021B314(v9, a1, 5u, 0LL, a1 + 360);
    }
    sub_1801F49F0(v9);
  }
  else if ( (sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::SizeInLayoutProp)
          || sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::BackgroundProp))
         && *(_DWORD *)(a1 + 368)
         && *(_DWORD *)(a1 + 372) )
  {
    sub_1804D90B0(a1);
  }
  DirectUI::TouchButton::OnPropertyChanged((DirectUI::TouchButton *)a1, a2, a3, a4, a5);
}
