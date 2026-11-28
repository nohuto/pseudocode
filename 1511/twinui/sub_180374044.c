/*
 * XREFs of sub_180374044 @ 0x180374044
 * Callers:
 *     sub_180371B1C @ 0x180371B1C (sub_180371B1C.c)
 *     sub_1803736AC @ 0x1803736AC (sub_1803736AC.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180373948 @ 0x180373948 (sub_180373948.c)
 */

__int64 __fastcall sub_180374044(int a1, DWORD a2, const WCHAR *a3)
{
  __int64 v4; // rbx
  const WCHAR *v6; // rbp
  int v7; // ebx
  DWORD dwFlags; // [rsp+20h] [rbp-58h]
  WCHAR pcszValue[16]; // [rsp+30h] [rbp-48h] BYREF

  v4 = a1;
  v6 = (const WCHAR *)sub_180373948();
  dwFlags = a2;
  v7 = sub_18005C208((wchar_t *)pcszValue, 16LL, L"%s%i", (&off_18063DEC0)[4 * v4], dwFlags);
  if ( v7 >= 0 && SHRegSetPathW(HKEY_CURRENT_USER, v6, pcszValue, a3, 0) )
    return (unsigned int)sub_1800B1F90();
  return (unsigned int)v7;
}
