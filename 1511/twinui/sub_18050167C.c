/*
 * XREFs of sub_18050167C @ 0x18050167C
 * Callers:
 *     sub_1804FFD38 @ 0x1804FFD38 (sub_1804FFD38.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

DWORD __fastcall sub_18050167C(unsigned int a1, __int64 a2, UINT a3, va_list *a4)
{
  DWORD result; // eax
  WCHAR Buffer[520]; // [rsp+40h] [rbp-838h] BYREF
  WCHAR lpBuffer[520]; // [rsp+450h] [rbp-428h] BYREF

  result = LoadStringW((HINSTANCE)&_ImageBase, a3, Buffer, 513);
  if ( result )
  {
    result = FormatMessageW(0x400u, Buffer, 0, 0, lpBuffer, 0x201u, a4);
    if ( result )
      return RoOriginateErrorW(a1, 0LL, lpBuffer);
  }
  return result;
}
