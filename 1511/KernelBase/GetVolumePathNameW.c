/*
 * XREFs of GetVolumePathNameW @ 0x18003C960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetVolumePathNameW(LPCWSTR lpszFileName, LPWSTR lpszVolumePathName, DWORD cchBufferLength)
{
  return GetVolumePathNameInternalW(0LL, lpszFileName, lpszVolumePathName, cchBufferLength);
}
