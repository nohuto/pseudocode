/*
 * XREFs of sub_18038F664 @ 0x18038F664
 * Callers:
 *     sub_18038F504 @ 0x18038F504 (sub_18038F504.c)
 * Callees:
 *     sub_180548ADC @ 0x180548ADC (sub_180548ADC.c)
 *     sub_180566EDC @ 0x180566EDC (sub_180566EDC.c)
 *     sub_18058A3F4 @ 0x18058A3F4 (sub_18058A3F4.c)
 */

__int64 __fastcall sub_18038F664(__int64 a1, DirectUI::Element *a2)
{
  int v4; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rbp
  const WCHAR *v7; // rcx
  int v8; // eax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // r9
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF
  __int64 v14; // [rsp+58h] [rbp+20h]

  v4 = 0;
  v5 = StrToID(L"LockScreenRemoveApp");
  Descendent = DirectUI::Element::FindDescendent(a2, v5);
  if ( Descendent )
  {
    pv = 0LL;
    if ( *(_DWORD *)(a1 + 20) == 1 )
    {
      v9 = *(_DWORD *)(a1 + 612);
      if ( v9 == 1 )
      {
        v10 = 10452;
      }
      else
      {
        v10 = 10453;
        if ( v9 == 16 )
          v10 = 10461;
      }
      CoTaskMemFree(0LL);
      v8 = sub_180566EDC(&_ImageBase, v10, &pv, v11);
    }
    else
    {
      if ( *(_DWORD *)(a1 + 20) != 2 )
      {
        v4 = -2147418113;
LABEL_15:
        DirectUI::Element::SetLayoutPos(Descendent, 1);
        DirectUI::Element::SetVisible(Descendent, 1);
        CoTaskMemFree(pv);
        return (unsigned int)v4;
      }
      CoTaskMemFree(0LL);
      v7 = *(const WCHAR **)(a1 + 80);
      pv = 0LL;
      v4 = sub_18058A3F4(v7);
      if ( v4 < 0 )
      {
LABEL_13:
        if ( v4 >= 0 )
          sub_180548ADC(Descendent, pv, 0LL);
        goto LABEL_15;
      }
      v8 = sub_180566EDC(&_ImageBase, 10458LL, &pv, v14);
    }
    v4 = v8;
    goto LABEL_13;
  }
  return (unsigned int)v4;
}
