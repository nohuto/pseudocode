/*
 * XREFs of GetWindowsDirectoryW @ 0x1800583C0
 * Callers:
 *     VerFindFileW @ 0x18009C1E0 (VerFindFileW.c)
 * Callees:
 *     GetSystemWindowsDirectoryW @ 0x180058510 (GetSystemWindowsDirectoryW.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18007C794 (IsTermsrvDeleteKeyPresent.c)
 */

UINT __stdcall GetWindowsDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  UINT result; // eax

  if ( !(unsigned __int8)IsTermsrvDeleteKeyPresent(lpBuffer, uSize) )
    return GetSystemWindowsDirectoryW(lpBuffer, uSize);
  result = TermsrvGetWindowsDirectoryW(lpBuffer, uSize);
  if ( !result )
    return GetSystemWindowsDirectoryW(lpBuffer, uSize);
  return result;
}
