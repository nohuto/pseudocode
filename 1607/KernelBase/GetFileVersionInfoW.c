/*
 * XREFs of GetFileVersionInfoW @ 0x180017F90
 * Callers:
 *     GetFileVersionInfoA @ 0x180079A90 (GetFileVersionInfoA.c)
 * Callees:
 *     GetFileVersionInfoExW @ 0x180016420 (GetFileVersionInfoExW.c)
 */

BOOL __stdcall GetFileVersionInfoW(LPCWSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  return GetFileVersionInfoExW(3u, lptstrFilename, dwHandle, dwLen, lpData);
}
