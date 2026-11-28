/*
 * XREFs of SHRegOpenUSKeyA @ 0x1800562E0
 * Callers:
 *     SHRegGetUSValueA @ 0x1800561F0 (SHRegGetUSValueA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x180016990 (MultiByteToWideChar.c)
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     SHRegOpenUSKeyW @ 0x180031DB0 (SHRegOpenUSKeyW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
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
