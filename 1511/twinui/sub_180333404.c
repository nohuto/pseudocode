/*
 * XREFs of sub_180333404 @ 0x180333404
 * Callers:
 *     sub_180331014 @ 0x180331014 (sub_180331014.c)
 *     sub_180332598 @ 0x180332598 (sub_180332598.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18032DA40 @ 0x18032DA40 (sub_18032DA40.c)
 *     sub_18032F3A8 @ 0x18032F3A8 (sub_18032F3A8.c)
 *     sub_18032F3F8 @ 0x18032F3F8 (sub_18032F3F8.c)
 *     sub_18032F448 @ 0x18032F448 (sub_18032F448.c)
 *     sub_180333554 @ 0x180333554 (sub_180333554.c)
 */

void __fastcall sub_180333404(DirectUI::Element *a1)
{
  __int64 v2; // rax
  DirectUI::Element *v3; // r14
  __int64 v4; // rax
  DirectUI::Element *v5; // rbx
  unsigned int Width; // esi
  __int64 Height; // rbx
  const WCHAR *v8; // rdx
  const unsigned __int16 *v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h]
  __int64 v11; // [rsp+40h] [rbp-28h]
  char v12; // [rsp+78h] [rbp+10h] BYREF

  v2 = sub_18032F3A8(a1);
  v3 = (DirectUI::Element *)sub_18032DA40(v2);
  v4 = sub_18032F3F8(a1);
  v9 = 0LL;
  v5 = (DirectUI::Element *)v4;
  v10 = 0LL;
  v11 = 0LL;
  if ( v3
    && v4
    && DirectUI::Element::HasContent(v3)
    && (sub_1800C57DC((__int64)&v9), v10 = -1LL, v11 = -1LL, (int)sub_18032F448(a1, (LPWSTR *)&v9) >= 0)
    && (Width = DirectUI::Element::GetWidth(a1),
        Height = (unsigned int)DirectUI::Element::GetHeight(v5),
        (*(void (__fastcall **)(DirectUI::Element *, char *, _QWORD, __int64, _QWORD))(*(_QWORD *)v3 + 120LL))(
          v3,
          &v12,
          Width,
          Height,
          0LL),
        *((_BYTE *)a1 + 581))
    && DirectUI::RichText::GetTrimmedLineCount(v3) )
  {
    DirectUI::Element::SetAccDesc(a1, v9);
    DirectUI::Element::SetTooltip(a1, 1);
    v8 = (const WCHAR *)v9;
  }
  else
  {
    DirectUI::Element::SetAccDesc(a1, (const unsigned __int16 *)&pszDefault);
    DirectUI::Element::SetTooltip(a1, 0);
    v8 = &pszDefault;
  }
  sub_180333554(a1, v8);
  sub_1800C57DC((__int64)&v9);
}
