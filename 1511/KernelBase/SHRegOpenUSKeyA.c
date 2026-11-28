/*
 * XREFs of SHRegOpenUSKeyA @ 0x18006F230
 * Callers:
 *     SHRegGetUSValueA @ 0x18006F140 (SHRegGetUSValueA.c)
 * Callees:
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     SHRegOpenUSKeyW @ 0x1800234B0 (SHRegOpenUSKeyW.c)
 *     MultiByteToWideChar @ 0x180029E90 (MultiByteToWideChar.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

LSTATUS __stdcall SHRegOpenUSKeyA(
        LPCSTR pszPath,
        REGSAM samDesired,
        HUSKEY hRelativeUSKey,
        PHUSKEY phNewUSKey,
        BOOL fIgnoreHKCU)
{
  WCHAR WideCharStr[256]; // [rsp+30h] [rbp-228h] BYREF

  if ( MultiByteToWideChar(0, 0, pszPath, -1, WideCharStr, 256) )
    return SHRegOpenUSKeyW(WideCharStr, samDesired, hRelativeUSKey, phNewUSKey, fIgnoreHKCU);
  else
    return GetLastError();
}
