/*
 * XREFs of SHUpdateImageA @ 0x18023E3C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     SHUpdateImageW @ 0x18023E430 (SHUpdateImageW.c)
 */

void __stdcall SHUpdateImageA(LPCSTR pszHashItem, int iIndex, UINT uFlags, int iImageIndex)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-238h] BYREF

  SHAnsiToUnicode(pszHashItem, pwszDst, 260);
  SHUpdateImageW(pwszDst, iIndex, uFlags, iImageIndex);
}
