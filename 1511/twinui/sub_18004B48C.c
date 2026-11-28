/*
 * XREFs of sub_18004B48C @ 0x18004B48C
 * Callers:
 *     sub_18001C4D4 @ 0x18001C4D4 (sub_18001C4D4.c)
 *     sub_18001C628 @ 0x18001C628 (sub_18001C628.c)
 *     sub_18001E3A8 @ 0x18001E3A8 (sub_18001E3A8.c)
 *     sub_18001E488 @ 0x18001E488 (sub_18001E488.c)
 *     sub_18001E5A0 @ 0x18001E5A0 (sub_18001E5A0.c)
 *     sub_18001FEB4 @ 0x18001FEB4 (sub_18001FEB4.c)
 *     sub_18004F704 @ 0x18004F704 (sub_18004F704.c)
 *     sub_1800E3B78 @ 0x1800E3B78 (sub_1800E3B78.c)
 *     sub_18010E6A8 @ 0x18010E6A8 (sub_18010E6A8.c)
 *     sub_1802E7440 @ 0x1802E7440 (sub_1802E7440.c)
 *     sub_1804038EC @ 0x1804038EC (sub_1804038EC.c)
 *     sub_1804E4420 @ 0x1804E4420 (sub_1804E4420.c)
 *     sub_1804E4DC0 @ 0x1804E4DC0 (sub_1804E4DC0.c)
 *     sub_1804E4EEC @ 0x1804E4EEC (sub_1804E4EEC.c)
 *     sub_1804E5018 @ 0x1804E5018 (sub_1804E5018.c)
 *     sub_1804E6384 @ 0x1804E6384 (sub_1804E6384.c)
 *     sub_180591944 @ 0x180591944 (sub_180591944.c)
 *     sub_1805B35A0 @ 0x1805B35A0 (sub_1805B35A0.c)
 * Callees:
 *     <none>
 */

LPWSTR __fastcall sub_18004B48C(LPCWSTR pszPath)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( pszPath )
  {
    if ( PathIsFileSpecW(pszPath) )
      return (LPWSTR)pszPath;
    else
      return PathFindFileNameW(pszPath);
  }
  return (LPWSTR)v1;
}
