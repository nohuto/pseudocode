/*
 * XREFs of GetFileVersionInfoW @ 0x180024BD0
 * Callers:
 *     <none>
 * Callees:
 *     GetFileVersionInfoExW @ 0x180025700 (GetFileVersionInfoExW.c)
 */

BOOL __stdcall GetFileVersionInfoW(LPCWSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  return GetFileVersionInfoExW(3u, lptstrFilename, dwHandle, dwLen, lpData);
}
