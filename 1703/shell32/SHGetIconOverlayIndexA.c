/*
 * XREFs of SHGetIconOverlayIndexA @ 0x180269A00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     SHGetIconOverlayIndexW @ 0x180269A70 (SHGetIconOverlayIndexW.c)
 */

int __stdcall SHGetIconOverlayIndexA(LPCSTR pszIconPath, int iIconIndex)
{
  WCHAR *v4; // rcx
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = 0LL;
  if ( pszIconPath )
  {
    pwszDst[0] = 0;
    SHAnsiToUnicode(pszIconPath, pwszDst, 260);
    v4 = pwszDst;
  }
  return SHGetIconOverlayIndexW(v4, iIconIndex);
}
