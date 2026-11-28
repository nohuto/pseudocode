/*
 * XREFs of CopyFileW @ 0x1800468F0
 * Callers:
 *     <none>
 * Callees:
 *     CopyFileExW @ 0x1800471D0 (CopyFileExW.c)
 */

BOOL __stdcall CopyFileW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, BOOL bFailIfExists)
{
  return CopyFileExW(lpExistingFileName, lpNewFileName, 0LL, 0LL, 0LL, bFailIfExists);
}
