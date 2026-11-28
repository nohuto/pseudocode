/*
 * XREFs of ILCreateFromPathW @ 0x1800BBD50
 * Callers:
 *     <none>
 * Callees:
 *     ILCreateFromPathEx @ 0x1800BBD98 (ILCreateFromPathEx.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

LPITEMIDLIST __stdcall ILCreateFromPathW(PCWSTR pszPath)
{
  ILCreateFromPathEx(pszPath, 0LL);
  return 0LL;
}
