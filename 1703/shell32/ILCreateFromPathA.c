/*
 * XREFs of ILCreateFromPathA @ 0x180233DB0
 * Callers:
 *     <none>
 * Callees:
 *     ILCreateFromPathEx @ 0x1800BBD98 (ILCreateFromPathEx.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

LPITEMIDLIST __stdcall ILCreateFromPathA(PCSTR pszPath)
{
  int v1; // eax
  __int64 v2; // rdx
  LPITEMIDLIST v4; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pwszDst[264]; // [rsp+40h] [rbp-228h] BYREF

  v1 = SHAnsiToUnicode(pszPath, pwszDst, 260);
  if ( v1 <= 0 || (unsigned __int64)v1 >= 0x104 )
    return 0LL;
  v4 = 0LL;
  ILCreateFromPathEx(pwszDst, v2, 2u, &v4, 0LL);
  return v4;
}
