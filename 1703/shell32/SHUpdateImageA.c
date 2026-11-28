/*
 * XREFs of SHUpdateImageA @ 0x18023D290
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     SHUpdateImageW @ 0x18023D300 (SHUpdateImageW.c)
 */

void __stdcall SHUpdateImageA(LPCSTR pszHashItem, int iIndex, UINT uFlags, int iImageIndex)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-238h] BYREF

  SHAnsiToUnicode(pszHashItem, pwszDst, 260);
  SHUpdateImageW(pwszDst, iIndex, uFlags, iImageIndex);
}
