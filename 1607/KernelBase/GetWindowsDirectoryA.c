/*
 * XREFs of GetWindowsDirectoryA @ 0x180075570
 * Callers:
 *     LoadLibraryA @ 0x18006BC50 (LoadLibraryA.c)
 * Callees:
 *     GetSystemWindowsDirectoryA @ 0x1800755C0 (GetSystemWindowsDirectoryA.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18007CBA4 (IsTermsrvDeleteKeyPresent.c)
 */

UINT __stdcall GetWindowsDirectoryA(LPSTR lpBuffer, UINT uSize)
{
  UINT result; // eax

  if ( !(unsigned __int8)IsTermsrvDeleteKeyPresent() )
    return GetSystemWindowsDirectoryA(lpBuffer, uSize);
  result = TermsrvGetWindowsDirectoryA(lpBuffer, uSize);
  if ( !result )
    return GetSystemWindowsDirectoryA(lpBuffer, uSize);
  return result;
}
