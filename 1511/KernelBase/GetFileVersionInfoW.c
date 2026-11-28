/*
 * XREFs of GetFileVersionInfoW @ 0x18000B9D0
 * Callers:
 *     GetFileVersionInfoA @ 0x180072EF0 (GetFileVersionInfoA.c)
 * Callees:
 *     GetFileVersionInfoExW @ 0x18000BF80 (GetFileVersionInfoExW.c)
 */

BOOL __stdcall GetFileVersionInfoW(LPCWSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  return GetFileVersionInfoExW(3u, lptstrFilename, dwHandle, dwLen, lpData);
}
