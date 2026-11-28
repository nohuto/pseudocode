/*
 * XREFs of GetWindowsDirectoryW @ 0x18000CB80
 * Callers:
 *     VerFindFileW @ 0x1800ADAB0 (VerFindFileW.c)
 * Callees:
 *     GetSystemWindowsDirectoryW @ 0x18000CBD0 (GetSystemWindowsDirectoryW.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180085E88 (IsTermsrvDeleteKeyPresent.c)
 */

UINT __stdcall GetWindowsDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  UINT result; // eax

  if ( !(unsigned __int8)IsTermsrvDeleteKeyPresent() )
    return GetSystemWindowsDirectoryW(lpBuffer, uSize);
  result = TermsrvGetWindowsDirectoryW(lpBuffer, uSize);
  if ( !result )
    return GetSystemWindowsDirectoryW(lpBuffer, uSize);
  return result;
}
