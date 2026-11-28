/*
 * XREFs of ?do_narrow@?$ctype@_W@std@@MEBAPEB_WPEB_W0DPEAD@Z @ 0x180115890
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _Wcrtomb @ 0x1800FFCF8 (_Wcrtomb.c)
 */

wchar_t *__fastcall std::ctype<wchar_t>::do_narrow(
        std::ctype<wchar_t> *this,
        wchar_t *_First,
        const wchar_t *_Last,
        char _Dflt,
        char *_Dest)
{
  wchar_t *v7; // rbx
  __int64 v8; // rbp
  unsigned __int64 v9; // rdi
  _Cvtvec *p_Cvt; // r14
  wchar_t v11; // dx
  int v12; // eax
  char v13; // dl
  int pst; // [rsp+20h] [rbp-48h] BYREF
  char s[12]; // [rsp+24h] [rbp-44h] BYREF

  v7 = _First;
  v8 = 0LL;
  v9 = (unsigned __int64)((char *)_Last - (char *)_First + 1) >> 1;
  if ( _First > _Last )
    v9 = 0LL;
  if ( v9 )
  {
    p_Cvt = &this->_Cvt;
    do
    {
      v11 = *v7;
      pst = 0;
      v12 = Wcrtomb(s, v11, &pst, p_Cvt);
      v13 = s[0];
      if ( v12 != 1 )
        v13 = _Dflt;
      ++v7;
      *_Dest = v13;
      ++v8;
      ++_Dest;
    }
    while ( v8 != v9 );
  }
  return v7;
}
