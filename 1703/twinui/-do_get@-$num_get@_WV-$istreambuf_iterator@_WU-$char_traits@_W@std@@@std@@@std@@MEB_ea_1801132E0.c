/*
 * XREFs of ?do_get@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHAEAO@Z @ 0x1801132E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_Getffld@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBAHPEADAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@1AEAVios_base@2@PEAH@Z @ 0x18010A2BC (-_Getffld@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBAHPEADAEAV-.c)
 *     ?equal@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z @ 0x1801175D8 (-equal@-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z.c)
 *     _Stoldx @ 0x18011D2D4 (_Stoldx.c)
 */

std::istreambuf_iterator<wchar_t> *__fastcall std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::do_get(
        std::num_get<wchar_t,std::istreambuf_iterator<wchar_t> > *this,
        std::istreambuf_iterator<wchar_t> *result,
        std::istreambuf_iterator<wchar_t> *_First,
        std::istreambuf_iterator<wchar_t> *_Last,
        std::ios_base *_Iosbase,
        int *_State,
        long double *_Val)
{
  int v10; // eax
  double v11; // xmm0_8
  double v12; // xmm6_8
  std::istreambuf_iterator<wchar_t> *v13; // rax
  char *_Ep; // [rsp+38h] [rbp-61h] BYREF
  char _Ac[60]; // [rsp+40h] [rbp-59h] BYREF

  _Ep = 0LL;
  v10 = std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getffld(
          this,
          &_Ac[8],
          _First,
          _Last,
          _Iosbase,
          (int *)&_Ep);
  v11 = Stoldx(&_Ac[8], (char **)_Ac, v10, (int *)&_Ep + 1);
  v12 = v11;
  if ( (_DWORD)_Ep )
    v12 = ldexp(v11, 4 * (int)_Ep);
  if ( std::istreambuf_iterator<wchar_t>::equal(_First, _Last) )
    *_State |= 1u;
  if ( *(char **)_Ac == &_Ac[8] || HIDWORD(_Ep) )
    *_State |= 2u;
  else
    *_Val = v12;
  v13 = result;
  *result = *_First;
  return v13;
}
