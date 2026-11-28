/*
 * XREFs of ?do_narrow@?$ctype@_W@std@@MEBAD_WD@Z @ 0x180034000
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _Wcrtomb @ 0x18001E588 (_Wcrtomb.c)
 */

char __fastcall std::ctype<wchar_t>::do_narrow(__int64 a1, wchar_t a2, char a3)
{
  int v4; // eax
  char Byte; // dl
  mbstate_t v7; // [rsp+20h] [rbp-28h] BYREF

  v7._Wchar = 0;
  v4 = Wcrtomb((char *)&v7._Byte, a2, &v7, (const _Cvtvec *)(a1 + 48));
  Byte = v7._Byte;
  if ( v4 != 1 )
    return a3;
  return Byte;
}
