/*
 * XREFs of sub_1804AAE8C @ 0x1804AAE8C
 * Callers:
 *     sub_1804AA920 @ 0x1804AA920 (sub_1804AA920.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

signed int __fastcall sub_1804AAE8C(__int64 a1, LPWSTR *a2)
{
  signed int result; // eax
  LPWSTR ppwsz; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x15D8u, Buffer, 260) )
  {
    result = SHStrDupW(Buffer, &ppwsz);
    if ( result >= 0 )
      *a2 = ppwsz;
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
