/*
 * XREFs of SHRegOpenUSKeyA @ 0x18005DD40
 * Callers:
 *     SHRegGetUSValueA @ 0x18005DC50 (SHRegGetUSValueA.c)
 * Callees:
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     SHRegOpenUSKeyW @ 0x180049EB0 (SHRegOpenUSKeyW.c)
 *     MultiByteToWideChar @ 0x18004BA40 (MultiByteToWideChar.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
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
