/*
 * XREFs of SHRegOpenUSKeyA @ 0x180074550
 * Callers:
 *     SHRegGetUSValueA @ 0x180074460 (SHRegGetUSValueA.c)
 * Callees:
 *     SHRegOpenUSKeyW @ 0x18000DE30 (SHRegOpenUSKeyW.c)
 *     MultiByteToWideChar @ 0x1800265D0 (MultiByteToWideChar.c)
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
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
