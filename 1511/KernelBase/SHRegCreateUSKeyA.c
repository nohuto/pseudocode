/*
 * XREFs of SHRegCreateUSKeyA @ 0x1800A1830
 * Callers:
 *     SHRegSetUSValueA @ 0x1800B4250 (SHRegSetUSValueA.c)
 * Callees:
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     MultiByteToWideChar @ 0x180029E90 (MultiByteToWideChar.c)
 *     SHRegCreateUSKeyW @ 0x18006A110 (SHRegCreateUSKeyW.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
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
