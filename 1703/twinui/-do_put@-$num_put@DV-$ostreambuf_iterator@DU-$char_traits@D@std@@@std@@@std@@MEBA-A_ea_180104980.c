/*
 * XREFs of ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DN@Z @ 0x180104980
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_Ffmt@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBAPEADPEADDH@Z @ 0x180100928 (-_Ffmt@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBAPEADPEADDH@Z.c)
 *     ?_Fput@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBD_K333@Z @ 0x1801009C4 (-_Fput@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 *     sprintf_s_0 @ 0x180120DEA (sprintf_s_0.c)
 */

std::ostreambuf_iterator<char> *__fastcall std::num_put<char,std::ostreambuf_iterator<char>>::do_put(
        std::num_put<char,std::ostreambuf_iterator<char> > *this,
        std::ostreambuf_iterator<char> *result,
        std::ostreambuf_iterator<char> *_Dest,
        std::ios_base *_Iosbase,
        unsigned __int8 _Fill,
        double _Val)
{
  __int64 Prec; // rbx
  int Fmtfl; // r9d
  double v11; // xmm6_8
  int v12; // ebp
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // rsi
  signed __int64 v15; // rbx
  char *v16; // rax
  int v17; // eax
  std::ostreambuf_iterator<char> v19; // [rsp+50h] [rbp-E8h] BYREF
  char _Fmt[16]; // [rsp+60h] [rbp-D8h] BYREF
  char _Buf[112]; // [rsp+70h] [rbp-C8h] BYREF

  Prec = _Iosbase->_Prec;
  if ( Prec <= 0 && (_Iosbase->_Fmtfl & 0x2000) == 0 )
    Prec = 6LL;
  Fmtfl = _Iosbase->_Fmtfl;
  v11 = _Val;
  v12 = Prec;
  if ( Prec > 36 )
    v12 = 36;
  v13 = 0LL;
  v14 = 0LL;
  v15 = Prec - v12;
  if ( (Fmtfl & 0x3000) == 0x2000 && _Val * 0.5 != _Val )
  {
    if ( _Val < 0.0 )
      *(_QWORD *)&v11 = *(_QWORD *)&_Val ^ _xmm;
    while ( v11 >= 1.0e35 && v13 < 0x1388 )
    {
      v11 = v11 / 1.0e10;
      v13 += 10LL;
    }
    if ( v11 > 0.0 && v15 >= 10 )
    {
      do
      {
        if ( v11 > 1.0e-35 )
          break;
        if ( v14 >= 0x1388 )
          break;
        v15 -= 10LL;
        v11 = v11 * 1.0e10;
        v14 += 10LL;
      }
      while ( v15 >= 10 );
    }
    if ( _Val < 0.0 )
      *(_QWORD *)&v11 ^= _xmm;
  }
  v19 = *_Dest;
  v16 = std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::_Ffmt(
          (std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t> > *)this,
          _Fmt,
          0,
          Fmtfl);
  v17 = sprintf_s_0(_Buf, 0x6CuLL, v16, (unsigned int)v12, v11);
  std::num_put<char,std::ostreambuf_iterator<char>>::_Fput(
    this,
    result,
    &v19,
    _Iosbase,
    _Fill,
    _Buf,
    v13,
    v14,
    v15,
    v17);
  return result;
}
