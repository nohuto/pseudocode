/*
 * XREFs of sub_180356850 @ 0x180356850
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_18035C5A4 @ 0x18035C5A4 (sub_18035C5A4.c)
 */

__int64 __fastcall sub_180356850(__int64 a1, const WCHAR *a2, _QWORD *a3, _BYTE *a4)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  const WCHAR *v9; // r8
  unsigned __int64 v10; // r9
  __int64 v11; // r8
  OLECHAR *v12; // rsi
  int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-30h]
  _QWORD v16[4]; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+90h] [rbp+40h] BYREF
  const WCHAR *v18; // [rsp+98h] [rbp+48h] BYREF

  *a3 = 0LL;
  v6 = -2147418113;
  if ( a4 )
    *a4 = 0;
  if ( StrCmpICW(a2, L"DisplayName") )
  {
    if ( !StrCmpICW(a2, L"LoggedInStatus") )
    {
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 16LL) )
      {
        memset(v16, 0, 24);
        v12 = 0LL;
        v6 = -2147467259;
        if ( sub_1800C6650((HMODULE)&_ImageBase, 0x2693u, v11, &v18, &pv) )
        {
          v13 = sub_1800C58B0((__int64)v16, (__int64)v18, (unsigned __int16)pv);
          v12 = (OLECHAR *)v16[0];
          v6 = v13;
        }
        if ( v6 >= 0 )
          v6 = sub_18035C5A4(v12);
        sub_1800C57DC((__int64)v16);
      }
      else
      {
        return (unsigned int)sub_18035C5A4((OLECHAR *)&pszDefault);
      }
    }
  }
  else
  {
    v9 = (const WCHAR *)(*(_QWORD *)(a1 + 8) + 32LL);
    v10 = -1LL;
    do
      ++v10;
    while ( v9[v10] );
    v6 = sub_1800B2050(v8, v7, v9, v10, v15, &pv);
    if ( v6 >= 0 )
    {
      v6 = sub_18035C5A4((OLECHAR *)pv);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v6;
}
