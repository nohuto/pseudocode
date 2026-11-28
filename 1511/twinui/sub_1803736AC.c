/*
 * XREFs of sub_1803736AC @ 0x1803736AC
 * Callers:
 *     sub_180368050 @ 0x180368050 (sub_180368050.c)
 *     sub_180370108 @ 0x180370108 (sub_180370108.c)
 *     sub_180370AFC @ 0x180370AFC (sub_180370AFC.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180373580 @ 0x180373580 (sub_180373580.c)
 *     sub_180373948 @ 0x180373948 (sub_180373948.c)
 *     sub_180374044 @ 0x180374044 (sub_180374044.c)
 */

__int64 __fastcall sub_1803736AC(int a1, unsigned int a2, wchar_t **a3)
{
  __int64 v5; // rsi
  const WCHAR *v6; // r14
  int v7; // ebx
  int v8; // ebx
  DWORD dwFlags; // [rsp+20h] [rbp-278h]
  WCHAR pcszValue[16]; // [rsp+30h] [rbp-268h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-248h] BYREF

  *a3 = 0LL;
  v5 = a1;
  v6 = (const WCHAR *)sub_180373948();
  dwFlags = a2;
  v7 = sub_18005C208((wchar_t *)pcszValue, 16LL, L"%s%i", (&off_18063DEC0)[4 * v5], dwFlags);
  if ( v7 < 0 )
    goto LABEL_6;
  if ( SHRegGetPathW(HKEY_CURRENT_USER, v6, pcszValue, pszPath, 0) )
    v7 = sub_1800B1F90();
  if ( v7 < 0 || (v8 = SHStrDupW(pszPath, (LPWSTR *)a3), v8 < 0) )
  {
LABEL_6:
    v8 = sub_180373580(v5, a2, a3);
    if ( v8 < 0 || (v8 = sub_180374044((unsigned int)v5, a2, *a3), v8 < 0) )
    {
      CoTaskMemFree(*a3);
      *a3 = 0LL;
    }
  }
  return (unsigned int)v8;
}
