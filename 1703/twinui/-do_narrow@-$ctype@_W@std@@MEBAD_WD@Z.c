/*
 * XREFs of ?do_narrow@?$ctype@_W@std@@MEBAD_WD@Z @ 0x180115830
 * Callers:
 *     ?do_narrow@?$ctype@G@std@@MEBADGD@Z @ 0x1802770A0 (-do_narrow@-$ctype@G@std@@MEBADGD@Z.c)
 *     ?do_narrow@?$ctype@G@std@@MEBAPEBGPEBG0DPEAD@Z @ 0x1802770B0 (-do_narrow@-$ctype@G@std@@MEBAPEBGPEBG0DPEAD@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _Wcrtomb @ 0x1800FFCF8 (_Wcrtomb.c)
 */

char __fastcall std::ctype<wchar_t>::do_narrow(std::ctype<unsigned short> *this, wchar_t _Ch, char _Dflt)
{
  int v4; // eax
  char v5; // dl
  int _Mbst; // [rsp+20h] [rbp-28h] BYREF
  char _Buf[12]; // [rsp+24h] [rbp-24h] BYREF

  _Mbst = 0;
  v4 = Wcrtomb(_Buf, _Ch, &_Mbst, &this->_Cvt);
  v5 = _Buf[0];
  if ( v4 != 1 )
    return _Dflt;
  return v5;
}
