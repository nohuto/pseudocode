/*
 * XREFs of sub_18046FF68 @ 0x18046FF68
 * Callers:
 *     sub_18046BB60 @ 0x18046BB60 (sub_18046BB60.c)
 * Callees:
 *     sub_1804682F8 @ 0x1804682F8 (sub_1804682F8.c)
 *     sub_180469614 @ 0x180469614 (sub_180469614.c)
 *     sub_180469E04 @ 0x180469E04 (sub_180469E04.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_18057CBAC @ 0x18057CBAC (sub_18057CBAC.c)
 */

int __fastcall sub_18046FF68(__int64 a1, HWND a2, DirectUI::Element *a3)
{
  __int64 v4; // rsi
  int result; // eax
  unsigned __int16 v6; // ax
  __int64 v7; // rax
  DirectUI::Element *v8; // rbx
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v12; // rbx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rax
  DirectUI::Element *v18; // rbx
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  __int64 v21; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1 + 16;
  result = sub_180469E04(a1 + 16, (int)L"savebar", (int)L"SaveBarHost", a3, a2, (struct DirectUI::Element *)&v21);
  if ( result >= 0 )
  {
    v6 = StrToID(L"SaveBar");
    v7 = sub_18057CBAC(v21, v6);
    v8 = (DirectUI::Element *)v7;
    if ( v7 && (unsigned int)sub_1804682F8(v7) )
    {
      result = sub_180469614(a1 + 560, v8, v4 & -(__int64)(a1 != 0));
      if ( result >= 0 )
      {
        v9 = *(DirectUI::Element **)(a1 + 568);
        v10 = StrToID(L"SaveBarContentWrapper");
        Descendent = DirectUI::Element::FindDescendent(v9, v10);
        result = GsDriverEntry_0(a1 + 784, Descendent);
        if ( result >= 0 )
        {
          v12 = *(DirectUI::Element **)(a1 + 568);
          v13 = StrToID(L"SaveBarButtonContainer");
          v14 = DirectUI::Element::FindDescendent(v12, v13);
          result = GsDriverEntry_0(a1 + 800, v14);
          if ( result >= 0 )
          {
            v15 = *(DirectUI::Element **)(a1 + 568);
            v16 = StrToID(L"SaveBarFileTypesContainer");
            v17 = DirectUI::Element::FindDescendent(v15, v16);
            result = GsDriverEntry_0(a1 + 816, v17);
            if ( result >= 0 )
            {
              v18 = *(DirectUI::Element **)(a1 + 568);
              v19 = StrToID(L"SaveBarEditBoxContainer");
              v20 = DirectUI::Element::FindDescendent(v18, v19);
              return GsDriverEntry_0(a1 + 832, v20);
            }
          }
        }
      }
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
