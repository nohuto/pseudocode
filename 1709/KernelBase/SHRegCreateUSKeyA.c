/*
 * XREFs of SHRegCreateUSKeyA @ 0x1800B41B0
 * Callers:
 *     SHRegSetUSValueA @ 0x1800C88C0 (SHRegSetUSValueA.c)
 * Callees:
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     MultiByteToWideChar @ 0x18004BA40 (MultiByteToWideChar.c)
 *     SHRegCreateUSKeyW @ 0x180075FE0 (SHRegCreateUSKeyW.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

LSTATUS __stdcall SHRegCreateUSKeyA(
        LPCSTR pszPath,
        REGSAM samDesired,
        HUSKEY hRelativeUSKey,
        PHUSKEY phNewUSKey,
        DWORD dwFlags)
{
  WCHAR WideCharStr[256]; // [rsp+30h] [rbp-228h] BYREF

  if ( MultiByteToWideChar(0, 0, pszPath, -1, WideCharStr, 256) )
    return SHRegCreateUSKeyW(WideCharStr, samDesired, hRelativeUSKey, phNewUSKey, dwFlags);
  else
    return GetLastError();
}
