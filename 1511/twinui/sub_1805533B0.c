/*
 * XREFs of sub_1805533B0 @ 0x1805533B0
 * Callers:
 *     sub_180378CC0 @ 0x180378CC0 (sub_180378CC0.c)
 *     sub_180378E24 @ 0x180378E24 (sub_180378E24.c)
 *     sub_1803CA3A4 @ 0x1803CA3A4 (sub_1803CA3A4.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     __alloca_probe @ 0x18015A880 (__alloca_probe.c)
 *     sub_18024DB1C @ 0x18024DB1C (sub_18024DB1C.c)
 *     sub_1805532D8 @ 0x1805532D8 (sub_1805532D8.c)
 */

__int64 __fastcall sub_1805533B0(_WORD *a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  int v9; // [rsp+30h] [rbp-1088h] BYREF
  KNOWNFOLDERID v10; // [rsp+38h] [rbp-1080h] BYREF
  WCHAR pszFile2[2088]; // [rsp+50h] [rbp-1068h] BYREF

  sub_18004C07C(pszFile2, 2084LL, a5);
  if ( !(unsigned int)sub_1805532D8(pszFile2, a3, a4, &v9, &v10) )
    return sub_18004C07C(a1, 260LL, (__int64)pszFile2);
  api_ms_win_shlwapi_ie_l1_1_0_24(&v10, a1, 260LL);
  return sub_18024DB1C(a1, 260LL, (__int64)&pszFile2[v9]);
}
