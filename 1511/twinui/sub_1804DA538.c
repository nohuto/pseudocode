/*
 * XREFs of sub_1804DA538 @ 0x1804DA538
 * Callers:
 *     sub_1804D9960 @ 0x1804D9960 (sub_1804D9960.c)
 *     sub_1804D99D0 @ 0x1804D99D0 (sub_1804D99D0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1802AD79C @ 0x1802AD79C (sub_1802AD79C.c)
 */

void __fastcall sub_1804DA538(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rdi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rax
  DirectUI::Element *v7; // rsi
  const unsigned __int16 *ContentString; // rax
  __int64 v9; // rdi
  const unsigned __int16 *v10; // rax
  int v11; // eax
  wchar_t *v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]
  struct DirectUI::Value *v15; // [rsp+68h] [rbp+28h] BYREF
  struct DirectUI::Value *v16; // [rsp+70h] [rbp+30h] BYREF

  v2 = StrToID(L"eTitle");
  Descendent = DirectUI::Element::FindDescendent(a1, v2);
  v4 = (DirectUI::Element *)sub_1802AD79C((__int64)Descendent);
  v5 = StrToID(L"eDescription");
  v6 = DirectUI::Element::FindDescendent(a1, v5);
  v7 = (DirectUI::Element *)sub_1802AD79C((__int64)v6);
  if ( DirectUI::RichText::GetTrimmedLineCount(v4) || DirectUI::RichText::GetTrimmedLineCount(v7) )
  {
    v16 = 0LL;
    ContentString = DirectUI::Element::GetContentString(v4, &v16);
    v15 = 0LL;
    v9 = (__int64)ContentString;
    v10 = DirectUI::Element::GetContentString(v7, &v15);
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    if ( v10 )
      v11 = sub_1800C5F00(&v12, L"%s\n%s", v9, v10, v12, v13, v14);
    else
      v11 = sub_1800C58B0((__int64)&v12, v9, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v11 >= 0 )
    {
      DirectUI::Element::SetTooltip(a1, 1);
      DirectUI::Element::SetAccDesc(a1, v12);
    }
    sub_1800C57DC((__int64)&v12);
    sub_18021A9A4(&v15);
    sub_18021A9A4(&v16);
  }
}
