/*
 * XREFs of sub_180397FCC @ 0x180397FCC
 * Callers:
 *     sub_180397560 @ 0x180397560 (sub_180397560.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1802AD79C @ 0x1802AD79C (sub_1802AD79C.c)
 */

void __fastcall sub_180397FCC(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rsi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rax
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // r14
  bool v9; // di
  const unsigned __int16 *ContentString; // rsi
  const unsigned __int16 *v11; // rax
  wchar_t *v12[4]; // [rsp+20h] [rbp-20h] BYREF
  struct DirectUI::Value *v13; // [rsp+60h] [rbp+20h] BYREF
  struct DirectUI::Value *v14; // [rsp+68h] [rbp+28h] BYREF

  if ( !*((_BYTE *)a1 + 449) )
  {
    v2 = StrToID(L"DisplayName");
    Descendent = DirectUI::Element::FindDescendent(a1, v2);
    v4 = (DirectUI::Element *)sub_1802AD79C((__int64)Descendent);
    v5 = StrToID(L"Description");
    v6 = DirectUI::Element::FindDescendent(a1, v5);
    v7 = (DirectUI::Element *)sub_1802AD79C((__int64)v6);
    v8 = v7;
    v9 = v7 && DirectUI::Element::GetLayoutPos(v7) != -3;
    if ( DirectUI::RichText::GetTrimmedLineCount(v4) || v9 && DirectUI::RichText::GetTrimmedLineCount(v8) )
    {
      v14 = 0LL;
      ContentString = DirectUI::Element::GetContentString(v4, &v14);
      if ( ContentString )
      {
        v13 = 0LL;
        if ( v9 )
          v11 = DirectUI::Element::GetContentString(v8, &v13);
        else
          v11 = 0LL;
        if ( v11 )
        {
          memset(v12, 0, 24);
          if ( (int)sub_1800C5F00(v12, L"%s\n%s", ContentString, v11) >= 0 )
            DirectUI::Element::SetAccDesc(a1, v12[0]);
          sub_1800C57DC((__int64)v12);
        }
        else
        {
          DirectUI::Element::SetAccDesc(a1, ContentString);
        }
        sub_18021A9A4(&v13);
      }
      sub_18021A9A4(&v14);
    }
    else
    {
      DirectUI::Element::SetAccDesc(a1, (const unsigned __int16 *)&pszDefault);
    }
    *((_BYTE *)a1 + 449) = 1;
  }
}
