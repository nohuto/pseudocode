/*
 * XREFs of SHRegCreateUSKeyA @ 0x1800A09A0
 * Callers:
 *     SHRegSetUSValueA @ 0x1800B3150 (SHRegSetUSValueA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x180016990 (MultiByteToWideChar.c)
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     SHRegCreateUSKeyW @ 0x18006CEB0 (SHRegCreateUSKeyW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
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
