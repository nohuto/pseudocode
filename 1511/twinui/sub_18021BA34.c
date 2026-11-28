/*
 * XREFs of sub_18021BA34 @ 0x18021BA34
 * Callers:
 *     sub_180218EBC @ 0x180218EBC (sub_180218EBC.c)
 *     sub_18021B390 @ 0x18021B390 (sub_18021B390.c)
 * Callees:
 *     sub_180566EDC @ 0x180566EDC (sub_180566EDC.c)
 */

__int64 __fastcall sub_18021BA34(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // r9
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int v6; // [rsp+50h] [rbp+8h]
  LPVOID pv; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h]

  if ( (dword_180762978 & 1) == 0 )
  {
    dword_180761774 = 0;
    qword_180761778 = 0LL;
    dword_180762978 |= 1u;
    xmmword_180761760 = xmmword_1806D1FE0;
    dword_180761770 = 0x2000;
  }
  result = DevGetObjectProperties(2LL, a1 + 32, 4LL, 1LL);
  if ( (int)result >= 0 && v6 == 1 && *(_DWORD *)(v8 + 16) == 0x2000 )
  {
    result = *(_QWORD *)v8 - 0x43FDECC0656A3BB3LL;
    if ( *(_QWORD *)v8 == 0x43FDECC0656A3BB3LL )
      result = *(_QWORD *)(v8 + 8) + 0x3269B5BF1FB5887CLL;
    if ( !result )
    {
      v3 = *(_QWORD *)(v8 + 40);
      if ( v3 )
      {
        if ( *(_DWORD *)(v8 + 32) == 18 )
        {
          if ( (int)sub_180566EDC(&_ImageBase, 9907LL, &pv, v3) >= 0 )
          {
            v4 = StrToID(L"eRecommendedGroupTitle");
            Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v4);
            if ( Descendent )
              DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
            CoTaskMemFree(pv);
          }
          return DevFreeObjectProperties(v6, v8);
        }
      }
    }
  }
  return result;
}
