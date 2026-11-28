/*
 * XREFs of GetSystemWindowsDirectoryW @ 0x180058510
 * Callers:
 *     GetWindowsDirectoryW @ 0x1800583C0 (GetWindowsDirectoryW.c)
 *     GetSystemWow64Directory2W @ 0x180058450 (GetSystemWow64Directory2W.c)
 *     NlsEventDataDescCreate @ 0x1800ACF40 (NlsEventDataDescCreate.c)
 *     GetNTFileName @ 0x1800AD330 (GetNTFileName.c)
 * Callees:
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

UINT __stdcall GetSystemWindowsDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  unsigned int Length; // ebx
  unsigned __int64 v4; // rdi

  Length = stru_1801C0DA8.Length;
  v4 = stru_1801C0DA8.Length;
  if ( 2 * uSize < (unsigned __int64)stru_1801C0DA8.Length + 2 )
    return (stru_1801C0DA8.Length >> 1) + 1;
  memcpy_0(lpBuffer, stru_1801C0DA8.Buffer, stru_1801C0DA8.Length);
  lpBuffer[v4 >> 1] = 0;
  return Length >> 1;
}
