/*
 * XREFs of sub_1804E0424 @ 0x1804E0424
 * Callers:
 *     sub_1804E013C @ 0x1804E013C (sub_1804E013C.c)
 *     sub_1804E02B8 @ 0x1804E02B8 (sub_1804E02B8.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5B48 @ 0x1800C5B48 (sub_1800C5B48.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_180548A58 @ 0x180548A58 (sub_180548A58.c)
 */

void __fastcall sub_1804E0424(__int64 a1)
{
  unsigned __int16 v2; // ax
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *ContentString; // rax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // rax
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  const unsigned __int16 *v11; // rax
  __int64 v12[4]; // [rsp+20h] [rbp-20h] BYREF
  struct DirectUI::Value *v13; // [rsp+50h] [rbp+10h] BYREF

  memset(v12, 0, 24);
  v2 = StrToID(L"eMainView");
  if ( *(struct DirectUI::Element **)(a1 + 600) == DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v2) )
  {
    if ( (int)sub_1801EF84C((__int64)v12, (HMODULE)&_ImageBase, 2722LL, *(_QWORD *)(a1 + 280)) >= 0 )
    {
      v3 = StrToID(L"eInlineErrorText");
      Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 592), v3);
      if ( Descendent )
      {
        v13 = 0LL;
        ContentString = DirectUI::Element::GetContentString(Descendent, &v13);
        if ( ContentString )
          sub_1800C5B48(v12, L"\n%s", ContentString);
        sub_18021A9A4(&v13);
      }
      v6 = StrToID(L"eSelectorButton");
      v7 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 600), v6);
      sub_180548A58(v7, DirectUI::Element::AccNameProp, v12[0], 0LL);
    }
  }
  else
  {
    v8 = StrToID(L"eGeneralError");
    if ( *(struct DirectUI::Element **)(a1 + 600) == DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v8) )
    {
      v13 = 0LL;
      v9 = StrToID(L"eGeneralErrorText");
      v10 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 600), v9);
      v11 = DirectUI::Element::GetContentString(v10, &v13);
      if ( (int)sub_1800C58B0((__int64)v12, (__int64)v11, 0xFFFFFFFFFFFFFFFFuLL) >= 0 )
        sub_180548A58(*(_QWORD *)(a1 + 600), DirectUI::Element::AccNameProp, v12[0], 0LL);
      sub_18021A9A4(&v13);
    }
  }
  sub_1800C57DC((__int64)v12);
}
