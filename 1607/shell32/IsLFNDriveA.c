/*
 * XREFs of IsLFNDriveA @ 0x1802B4920
 * Callers:
 *     <none>
 * Callees:
 *     IsLFNDriveW @ 0x180080980 (IsLFNDriveW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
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
