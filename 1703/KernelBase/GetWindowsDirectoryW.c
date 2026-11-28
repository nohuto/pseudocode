/*
 * XREFs of GetWindowsDirectoryW @ 0x180007BE0
 * Callers:
 *     VerFindFileW @ 0x1800AC290 (VerFindFileW.c)
 * Callees:
 *     GetSystemWindowsDirectoryW @ 0x180007C30 (GetSystemWindowsDirectoryW.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800885BC (IsTermsrvDeleteKeyPresent.c)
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
