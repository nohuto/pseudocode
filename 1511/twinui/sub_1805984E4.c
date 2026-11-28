/*
 * XREFs of sub_1805984E4 @ 0x1805984E4
 * Callers:
 *     sub_180599230 @ 0x180599230 (sub_180599230.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     sub_18013FA7C @ 0x18013FA7C (sub_18013FA7C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805984E4(_WORD *a1, __int64 a2, const wchar_t *a3, __int64 a4)
{
  int v7; // ebx
  __int64 v8; // rax
  int v9; // r9d
  wchar_t *v10; // r14
  __int64 v11; // rsi
  int i; // edi
  int v14[4]; // [rsp+28h] [rbp-E0h] BYREF
  WCHAR pszPath[264]; // [rsp+38h] [rbp-D0h] BYREF

  v14[0] = 0;
  sub_180113F18(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
    (const WCHAR *)L"ScreenshotIndex",
    v14);
  v7 = sub_18004C07C(pszPath, 260LL, a4);
  if ( v7 >= 0 )
  {
    v7 = PathCchAddBackslash(pszPath, 0x104uLL);
    if ( v7 >= 0 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( pszPath[v8] );
      v9 = v14[0];
      v10 = (wchar_t *)&pszPath[v8];
      v11 = 260 - v8;
      v7 = -2147467259;
      for ( i = 0; i < 10000; ++i )
      {
        if ( v7 >= 0 )
          break;
        if ( !v9 )
          v9 = 1;
        v14[0] = v9;
        if ( (int)sub_18005C208(v10, v11, a3) >= 0 && !(unsigned int)SHELL32_930(pszPath) )
          v7 = sub_18004C07C(a1, 260LL, (__int64)pszPath);
        v9 = ++v14[0];
      }
      sub_18013FA7C(-2147483647LL, (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer");
    }
  }
  return (unsigned int)v7;
}
