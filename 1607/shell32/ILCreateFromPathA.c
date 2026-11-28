/*
 * XREFs of ILCreateFromPathA @ 0x1802DFBA0
 * Callers:
 *     <none>
 * Callees:
 *     ILCreateFromPathW @ 0x18008C1E0 (ILCreateFromPathW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

LPITEMIDLIST __stdcall ILCreateFromPathA(PCSTR pszPath)
{
  int v1; // eax
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = SHAnsiToUnicode(pszPath, pwszDst, 260);
  if ( v1 <= 0 || (unsigned __int64)v1 >= 0x104 )
    return 0LL;
  else
    return ILCreateFromPathW(pwszDst);
}
