/*
 * XREFs of GetWindowsDirectoryA @ 0x18007F2A0
 * Callers:
 *     LoadLibraryA @ 0x18000D270 (LoadLibraryA.c)
 * Callees:
 *     GetSystemWindowsDirectoryA @ 0x180080350 (GetSystemWindowsDirectoryA.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180085E88 (IsTermsrvDeleteKeyPresent.c)
 */

UINT __stdcall GetWindowsDirectoryA(LPSTR lpBuffer, UINT uSize)
{
  UINT result; // eax

  if ( !(unsigned __int8)IsTermsrvDeleteKeyPresent(lpBuffer, uSize) )
    return GetSystemWindowsDirectoryA(lpBuffer, uSize);
  result = TermsrvGetWindowsDirectoryA(lpBuffer, uSize);
  if ( !result )
    return GetSystemWindowsDirectoryA(lpBuffer, uSize);
  return result;
}
