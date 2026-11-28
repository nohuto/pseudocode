/*
 * XREFs of sub_180126CCC @ 0x180126CCC
 * Callers:
 *     sub_180051B90 @ 0x180051B90 (sub_180051B90.c)
 *     sub_180126BDC @ 0x180126BDC (sub_180126BDC.c)
 * Callees:
 *     <none>
 */

HKEY *__fastcall sub_180126CCC(HKEY *a1)
{
  HKEY v1; // rsi
  DWORD LastError; // ebx

  v1 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    RegCloseKey(v1);
    SetLastError(LastError);
  }
  *a1 = 0LL;
  return a1;
}
