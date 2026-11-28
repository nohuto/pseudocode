/*
 * XREFs of ?BuildFragment@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x180053B60
 * Callers:
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180053AA0 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1800351E4 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall BuildFragment(LPCWSTR *a1, __int64 a2, struct ShStrW *a3)
{
  __int64 result; // rax
  WCHAR String; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  if ( a1[9] )
  {
    String = 35;
    result = ShStrW::Append(a3, &String, 1u);
    if ( (int)result >= 0 )
      return ShStrW::Append(a3, a1[9], 0xFFFFFFFF);
  }
  return result;
}
