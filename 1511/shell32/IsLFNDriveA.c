/*
 * XREFs of IsLFNDriveA @ 0x180255DB0
 * Callers:
 *     <none>
 * Callees:
 *     IsLFNDriveW @ 0x1800CD9A0 (IsLFNDriveW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

BOOL __stdcall IsLFNDriveA(LPCSTR pszPath)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( pszPath )
  {
    SHAnsiToUnicode(pszPath, pwszDst, 260);
    pszPath = (LPCSTR)pwszDst;
  }
  return IsLFNDriveW((LPCWSTR)pszPath);
}
