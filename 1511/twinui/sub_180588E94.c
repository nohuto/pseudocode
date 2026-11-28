/*
 * XREFs of sub_180588E94 @ 0x180588E94
 * Callers:
 *     sub_180588FC8 @ 0x180588FC8 (sub_180588FC8.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_180588D10 @ 0x180588D10 (sub_180588D10.c)
 */

__int64 __fastcall sub_180588E94(__int64 a1, HKEY a2, unsigned int a3, int a4, _QWORD *a5, LPVOID *a6)
{
  int v9; // edi
  DWORD v10; // r14d
  DWORD i; // edx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v17; // [rsp+20h] [rbp-E0h]
  DWORD pcchName; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v19[3]; // [rsp+34h] [rbp-CCh] BYREF
  WCHAR pszName[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a5 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  v9 = -2147023728;
  v10 = 0;
  for ( i = 0; ; i = v10 )
  {
    pcchName = 260;
    if ( SHEnumKeyExW(a2, i, pszName, &pcchName) )
      break;
    ++v10;
    if ( sub_180113F18(a2, pszName, (const WCHAR *)L"UiOrder", v19) >= 0 && a4 == v19[0] )
    {
      v9 = sub_180588D10(v12, a2, a3, pszName, a6);
      if ( v9 >= 0 )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( pszName[v15] );
        v9 = sub_1800B2050(v14, v13, pszName, v15, v17, a5);
        if ( v9 < 0 )
        {
          if ( a6 )
          {
            CoTaskMemFree(*a6);
            *a6 = 0LL;
          }
        }
      }
      return (unsigned int)v9;
    }
  }
  return (unsigned int)v9;
}
