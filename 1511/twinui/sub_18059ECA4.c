/*
 * XREFs of sub_18059ECA4 @ 0x18059ECA4
 * Callers:
 *     sub_1803970B4 @ 0x1803970B4 (sub_1803970B4.c)
 *     sub_1803B04AC @ 0x1803B04AC (sub_1803B04AC.c)
 *     sub_1803B9D00 @ 0x1803B9D00 (sub_1803B9D00.c)
 * Callees:
 *     sub_180047BA8 @ 0x180047BA8 (sub_180047BA8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18059ECA4(DirectUI::Element *a1, __int64 a2, const WCHAR *a3, int a4, _BYTE *a5)
{
  __int64 v9; // rcx
  int v10; // eax
  int PreferredFont; // ebx
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // rdi
  float v14; // xmm6_4
  int v15; // r8d
  LPCWCH lpString2; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C8h]
  __int64 v19; // [rsp+48h] [rbp-C0h]
  double v20[24]; // [rsp+58h] [rbp-B0h] BYREF
  int v21; // [rsp+118h] [rbp+10h]
  int v22; // [rsp+11Ch] [rbp+14h]
  _BYTE v23[176]; // [rsp+128h] [rbp+20h] BYREF
  double v24; // [rsp+1D8h] [rbp+D0h]

  lpString2 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  sub_1800C57DC((__int64)&lpString2);
  v18 = -1LL;
  v19 = -1LL;
  v10 = sub_180047BA8(v9, &lpString2);
  PreferredFont = v10;
  if ( a5 )
    *a5 = 0;
  if ( v10 >= 0 && CompareStringOrdinal(a3, -1, lpString2, -1, 1) != 2 )
  {
    v12 = StrToID(a2);
    Descendent = DirectUI::Element::FindDescendent(a1, v12);
    if ( Descendent )
    {
      PreferredFont = GetPreferredFont(0LL, a3, v20);
      if ( PreferredFont >= 0 )
      {
        PreferredFont = DirectUI::Element::SetFontFace(Descendent, *(const unsigned __int16 **)&v20[23]);
        if ( PreferredFont >= 0 )
        {
          if ( a5 )
            *a5 = 1;
          PreferredFont = GetPreferredFont(0LL, lpString2, v23);
          if ( PreferredFont >= 0 )
          {
            v14 = v20[22] / v24;
            v15 = (int)(float)((float)(int)DirectUI::Element::GetFontSize(Descendent) * v14);
            if ( a4 && (int)abs32(v15) < (int)abs32(a4) )
              v15 = a4;
            PreferredFont = DirectUI::Element::SetFontSize(Descendent, (int)(float)v15);
            if ( PreferredFont >= 0 )
            {
              PreferredFont = DirectUI::Element::SetFontWeight(Descendent, v21);
              if ( PreferredFont >= 0 )
                PreferredFont = DirectUI::Element::SetFontStyle(Descendent, v22);
            }
          }
        }
      }
    }
    else
    {
      PreferredFont = -2147319765;
    }
  }
  sub_1800C57DC((__int64)&lpString2);
  return (unsigned int)PreferredFont;
}
