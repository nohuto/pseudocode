/*
 * XREFs of sub_180578D7C @ 0x180578D7C
 * Callers:
 *     sub_1805797EC @ 0x1805797EC (sub_1805797EC.c)
 *     sub_180579874 @ 0x180579874 (sub_180579874.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18024DB1C @ 0x18024DB1C (sub_18024DB1C.c)
 */

__int64 __fastcall sub_180578D7C(PCWSTR pszMore, _QWORD *a2)
{
  unsigned __int64 v4; // rdi
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-E0h]
  PWSTR ppszPath; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h]
  __int64 v12; // [rsp+40h] [rbp-C0h]
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a2 = 0LL;
  ppszPath = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  sub_1800C57DC((__int64)&ppszPath);
  v4 = -1LL;
  v11 = -1LL;
  v12 = -1LL;
  v5 = SHGetKnownFolderPath(&stru_1806A9930, 0x8000u, 0LL, &ppszPath);
  if ( v5 >= 0 )
  {
    v5 = PathCchCombine(pszPathOut, 0x104uLL, ppszPath, pszMore);
    if ( v5 >= 0 )
    {
      v5 = sub_18024DB1C(pszPathOut, 260LL, (__int64)L".lnk");
      if ( v5 >= 0 )
      {
        do
          ++v4;
        while ( pszPathOut[v4] );
        v5 = sub_1800B2050(v7, v6, pszPathOut, v4, v9, a2);
      }
    }
  }
  sub_1800C57DC((__int64)&ppszPath);
  return (unsigned int)v5;
}
