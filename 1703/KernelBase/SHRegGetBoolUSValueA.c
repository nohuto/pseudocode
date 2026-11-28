/*
 * XREFs of SHRegGetBoolUSValueA @ 0x1800B2270
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetBoolUSValueW @ 0x180010D20 (SHRegGetBoolUSValueW.c)
 *     MultiByteToWideChar @ 0x1800265D0 (MultiByteToWideChar.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

BOOL __stdcall SHRegGetBoolUSValueA(LPCSTR pszSubKey, LPCSTR pszValue, BOOL fIgnoreHKCU, BOOL fDefault)
{
  WCHAR pszValuea[256]; // [rsp+30h] [rbp-428h] BYREF
  WCHAR WideCharStr[256]; // [rsp+230h] [rbp-228h] BYREF

  if ( MultiByteToWideChar(0, 0, pszSubKey, -1, WideCharStr, 256)
    && MultiByteToWideChar(0, 0, pszValue, -1, pszValuea, 256) )
  {
    return SHRegGetBoolUSValueW(WideCharStr, pszValuea, fIgnoreHKCU, fDefault);
  }
  return fDefault;
}
