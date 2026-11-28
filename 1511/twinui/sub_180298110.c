/*
 * XREFs of sub_180298110 @ 0x180298110
 * Callers:
 *     sub_180299854 @ 0x180299854 (sub_180299854.c)
 *     sub_1803EC71C @ 0x1803EC71C (sub_1803EC71C.c)
 *     sub_1803EC7E0 @ 0x1803EC7E0 (sub_1803EC7E0.c)
 *     sub_180527B90 @ 0x180527B90 (sub_180527B90.c)
 * Callees:
 *     <none>
 */

LPWSTR __fastcall sub_180298110(LPCWSTR pszPath)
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
