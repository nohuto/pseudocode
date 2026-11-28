/*
 * XREFs of sub_18057D220 @ 0x18057D220
 * Callers:
 *     sub_18057CCA4 @ 0x18057CCA4 (sub_18057CCA4.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18057CC4C @ 0x18057CC4C (sub_18057CC4C.c)
 *     sub_18057CF84 @ 0x18057CF84 (sub_18057CF84.c)
 *     sub_18057D1E0 @ 0x18057D1E0 (sub_18057D1E0.c)
 */

void __fastcall sub_18057D220(DirectUI::Element *a1, __int64 a2, int *a3)
{
  __int64 v5; // rdx
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v7; // rdi
  const unsigned __int16 *String; // rax
  __int64 v9; // rt2
  struct tagRECT v10; // [rsp+30h] [rbp-48h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-38h] BYREF

  if ( DirectUI::Element::HasBorder(a1) )
  {
    sub_18057CC4C(a1, v5, &v10);
    sub_18057D1E0(a3, &v10);
  }
  if ( DirectUI::Element::HasPadding(a1) )
  {
    sub_18057CF84(a1, 0, &v10);
    sub_18057D1E0(a3, &v10);
  }
  if ( DirectUI::Element::HasContent(a1) )
  {
    Value = DirectUI::Element::GetValue(
              a1,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
              2,
              0LL);
    *(_QWORD *)&v10.left = 0LL;
    v7 = Value;
    sub_18021A9A4((DirectUI::Value **)&v10);
    *(_QWORD *)&v10.left = v7;
    if ( DirectUI::Value::GetType(v7) )
    {
      String = DirectUI::Value::GetString(v7);
      if ( String )
      {
        if ( *String )
        {
          if ( DirectUI::Element::GetOverhang(a1) )
          {
            v9 = 715827883LL * (int)abs32(DirectUI::Element::GetFontSize(a1));
            SetRect(&rc, (HIDWORD(v9) >> 31) + HIDWORD(v9), 0, (HIDWORD(v9) >> 31) + HIDWORD(v9), 0);
            sub_18057D1E0(a3, &rc);
          }
        }
      }
    }
    sub_18021A9A4((DirectUI::Value **)&v10);
  }
}
