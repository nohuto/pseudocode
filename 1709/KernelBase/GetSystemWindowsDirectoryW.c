/*
 * XREFs of GetSystemWindowsDirectoryW @ 0x18000CBD0
 * Callers:
 *     GetSystemWow64Directory2W @ 0x18000CAC0 (GetSystemWow64Directory2W.c)
 *     GetWindowsDirectoryW @ 0x18000CB80 (GetWindowsDirectoryW.c)
 *     NlsEventDataDescCreate @ 0x1800C17C0 (NlsEventDataDescCreate.c)
 *     GetNTFileName @ 0x1800C1B94 (GetNTFileName.c)
 * Callees:
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

UINT __stdcall GetSystemWindowsDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  unsigned int v2; // ebx
  unsigned __int64 v4; // rdi

  v2 = (unsigned __int16)xmmword_180232028;
  v4 = (unsigned __int16)xmmword_180232028;
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_180232028 + 2 )
    return ((unsigned __int16)xmmword_180232028 >> 1) + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_180232028 + 1), (unsigned __int16)xmmword_180232028);
  lpBuffer[v4 >> 1] = 0;
  return v2 >> 1;
}
