/*
 * XREFs of SHRegCreateUSKeyA @ 0x1800B20A0
 * Callers:
 *     SHRegSetUSValueA @ 0x1800C5A30 (SHRegSetUSValueA.c)
 * Callees:
 *     SHRegCreateUSKeyW @ 0x180010B50 (SHRegCreateUSKeyW.c)
 *     MultiByteToWideChar @ 0x1800265D0 (MultiByteToWideChar.c)
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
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
