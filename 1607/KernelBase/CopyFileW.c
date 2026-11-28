/*
 * XREFs of CopyFileW @ 0x180048200
 * Callers:
 *     <none>
 * Callees:
 *     CopyFileExW @ 0x1800489D0 (CopyFileExW.c)
 */

BOOL __stdcall CopyFileW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, BOOL bFailIfExists)
{
  return CopyFileExW(lpExistingFileName, lpNewFileName, 0LL, 0LL, 0LL, bFailIfExists);
}
