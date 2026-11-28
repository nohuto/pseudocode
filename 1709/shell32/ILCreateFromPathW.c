/*
 * XREFs of ILCreateFromPathW @ 0x180087B20
 * Callers:
 *     <none>
 * Callees:
 *     ILCreateFromPathEx @ 0x180087B68 (ILCreateFromPathEx.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

LPITEMIDLIST __stdcall ILCreateFromPathW(PCWSTR pszPath)
{
  ILCreateFromPathEx(pszPath, 0LL);
  return 0LL;
}
