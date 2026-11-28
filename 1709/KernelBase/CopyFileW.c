/*
 * XREFs of CopyFileW @ 0x180062820
 * Callers:
 *     <none>
 * Callees:
 *     CopyFileExW @ 0x180062850 (CopyFileExW.c)
 */

BOOL __stdcall CopyFileW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, BOOL bFailIfExists)
{
  return CopyFileExW(lpExistingFileName, lpNewFileName, 0LL, 0LL, 0LL, bFailIfExists);
}
