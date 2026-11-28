/*
 * XREFs of sub_1803CE99C @ 0x1803CE99C
 * Callers:
 *     sub_1803D01A4 @ 0x1803D01A4 (sub_1803D01A4.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1803CEB84 @ 0x1803CEB84 (sub_1803CEB84.c)
 *     sub_1803CEDA8 @ 0x1803CEDA8 (sub_1803CEDA8.c)
 *     sub_1803CEFFC @ 0x1803CEFFC (sub_1803CEFFC.c)
 *     sub_1803CF254 @ 0x1803CF254 (sub_1803CF254.c)
 *     sub_1803CF300 @ 0x1803CF300 (sub_1803CF300.c)
 *     sub_1803CF3A0 @ 0x1803CF3A0 (sub_1803CF3A0.c)
 *     sub_1803CF538 @ 0x1803CF538 (sub_1803CF538.c)
 *     sub_1803CF740 @ 0x1803CF740 (sub_1803CF740.c)
 *     sub_1803D19F4 @ 0x1803D19F4 (sub_1803D19F4.c)
 *     sub_18058B868 @ 0x18058B868 (sub_18058B868.c)
 */

__int64 __fastcall sub_1803CE99C(__int64 a1, _DWORD *a2)
{
  int v4; // edi
  int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF
  LPVOID pv[2]; // [rsp+48h] [rbp-10h] BYREF
  int v12; // [rsp+80h] [rbp+28h] BYREF
  unsigned int v13; // [rsp+88h] [rbp+30h] BYREF
  int v14; // [rsp+90h] [rbp+38h]
  int v15; // [rsp+98h] [rbp+40h] BYREF

  *a2 = 0;
  v4 = sub_1803CEB84(*(wchar_t **)(a1 + 24), (__int64)&v10);
  if ( v4 >= 0 )
  {
    if ( v12 )
    {
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BC4(RegHandle, &stru_18065A250);
      v5 = v14;
      *(_DWORD *)(a1 + 8) = 2 - (v14 != 0);
      if ( !v5 && (unsigned __int8)sub_18058B868(*(_QWORD *)(a1 + 24)) )
      {
        v4 = sub_1803CF740(v6, *(_QWORD *)(a1 + 24), &v12);
        if ( v4 < 0 )
          return (unsigned int)v4;
        if ( v12 )
          *(_DWORD *)(a1 + 8) = 1;
      }
    }
    else
    {
      v4 = sub_1803CEDA8(*(PCWSTR *)(a1 + 24));
      if ( v4 < 0 )
        return (unsigned int)v4;
      if ( v13 )
      {
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E4BC4(RegHandle, &stru_18065A250);
        *(_DWORD *)(a1 + 8) = 3;
      }
      else
      {
        v4 = sub_1803CF300(a1, &v13);
        if ( v4 < 0 )
          return (unsigned int)v4;
        v4 = sub_1803CF254(v7, *(_QWORD *)(a1 + 24), pv);
        if ( v4 < 0 )
          return (unsigned int)v4;
        v4 = sub_1803D19F4(*(_QWORD *)(a1 + 16), pv[0], 0, v13, 0, 0, (__int64)&v15, (__int64)&v10 + 4);
        if ( v4 >= 0 )
        {
          if ( v15 )
          {
            v4 = sub_1803CEFFC(a1, v13);
          }
          else
          {
            if ( (int)sub_1803CEB84(*(wchar_t **)(a1 + 24), (__int64)&v10) >= 0 && v12 )
              sub_1803CF3A0(a1);
            *(_DWORD *)(a1 + 8) = HIDWORD(v10) == 0 ? 3 : 0;
          }
        }
        CoTaskMemFree(pv[0]);
      }
    }
    if ( v4 >= 0 )
    {
      v8 = *(_DWORD *)(a1 + 8);
      if ( v8 )
      {
        *a2 = v8;
        return (unsigned int)sub_1803CF538(a1, 0LL);
      }
    }
  }
  return (unsigned int)v4;
}
