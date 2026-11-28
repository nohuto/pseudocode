/*
 * XREFs of GetVolumePathNameW @ 0x1800416B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetVolumePathNameW(LPCWSTR lpszFileName, LPWSTR lpszVolumePathName, DWORD cchBufferLength)
{
  return GetVolumePathNameInternalW(0, lpszFileName, lpszVolumePathName, cchBufferLength);
}
