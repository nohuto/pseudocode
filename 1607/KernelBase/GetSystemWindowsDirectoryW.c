/*
 * XREFs of GetSystemWindowsDirectoryW @ 0x18005D070
 * Callers:
 *     GetSystemWow64Directory2W @ 0x18005CF60 (GetSystemWow64Directory2W.c)
 *     GetWindowsDirectoryW @ 0x18005D020 (GetWindowsDirectoryW.c)
 *     NlsEventDataDescCreate @ 0x1800ABE60 (NlsEventDataDescCreate.c)
 *     GetNTFileName @ 0x1800AC250 (GetNTFileName.c)
 * Callees:
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 */

UINT __stdcall GetSystemWindowsDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  unsigned int v2; // ebx
  unsigned __int64 v4; // rdi

  v2 = (unsigned __int16)xmmword_1801F1E68;
  v4 = (unsigned __int16)xmmword_1801F1E68;
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_1801F1E68 + 2 )
    return ((unsigned __int16)xmmword_1801F1E68 >> 1) + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_1801F1E68 + 1), (unsigned __int16)xmmword_1801F1E68);
  lpBuffer[v4 >> 1] = 0;
  return v2 >> 1;
}
