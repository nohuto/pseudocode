/*
 * XREFs of GetSystemWindowsDirectoryW @ 0x180007C30
 * Callers:
 *     GetSystemWow64Directory2W @ 0x180007B20 (GetSystemWow64Directory2W.c)
 *     GetWindowsDirectoryW @ 0x180007BE0 (GetWindowsDirectoryW.c)
 *     NlsEventDataDescCreate @ 0x1800BE950 (NlsEventDataDescCreate.c)
 *     GetNTFileName @ 0x1800BED28 (GetNTFileName.c)
 * Callees:
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

UINT __stdcall GetSystemWindowsDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  unsigned int v2; // ebx
  unsigned __int64 v4; // rdi

  v2 = (unsigned __int16)xmmword_180218EA8;
  v4 = (unsigned __int16)xmmword_180218EA8;
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_180218EA8 + 2 )
    return ((unsigned __int16)xmmword_180218EA8 >> 1) + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_180218EA8 + 1), (unsigned __int16)xmmword_180218EA8);
  lpBuffer[v4 >> 1] = 0;
  return v2 >> 1;
}
