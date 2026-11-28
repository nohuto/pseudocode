/*
 * XREFs of ?do_get@?$money_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0_NAEAVios_base@2@AEAHAEAO@Z @ 0x180111A20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ?_Getmfld@?$money_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@0_NAEAVios_base@2@PEAG@Z @ 0x18010C67C (-_Getmfld@-$money_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$basic_.c)
 *     ?equal@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z @ 0x1801175D8 (-equal@-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z.c)
 *     _Stoldx @ 0x18011D2D4 (_Stoldx.c)
 */

// Hidden C++ exception states: #wind=1
std::istreambuf_iterator<unsigned short> *__fastcall std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>::do_get(
        std::money_get<unsigned short,std::istreambuf_iterator<unsigned short> > *this,
        std::istreambuf_iterator<unsigned short> *result,
        std::istreambuf_iterator<wchar_t> *_First,
        const std::istreambuf_iterator<wchar_t> *_Last,
        bool _Intl,
        std::ios_base *_Iosbase,
        int *_State,
        long double *_Val)
{
  const char *v11; // rbx
  double v12; // xmm0_8
  char *_Ep; // [rsp+48h] [rbp-49h] BYREF
  char *endptr; // [rsp+50h] [rbp-41h] BYREF
  std::string _Str; // [rsp+58h] [rbp-39h] BYREF
  unsigned __int16 _Atoms[11]; // [rsp+78h] [rbp-19h] BYREF

  _Str._Bx._Ptr = (char *)-2LL;
  std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getmfld(
    this,
    (std::string *)&_Str._Bx._Alias[8],
    _First,
    _Last,
    _Intl,
    _Iosbase,
    &_Atoms[4]);
  if ( std::istreambuf_iterator<wchar_t>::equal(_First, _Last) )
    *_State |= 1u;
  if ( !_Str._Myres )
    goto LABEL_9;
  v11 = &_Str._Bx._Buf[8];
  if ( *(_QWORD *)_Atoms >= 0x10uLL )
    v11 = *(const char **)&_Str._Bx._Alias[8];
  LODWORD(_Ep) = 0;
  v12 = Stoldx(v11, &endptr, 0, (int *)&_Ep);
  if ( endptr == v11 || (_DWORD)_Ep )
LABEL_9:
    *_State |= 2u;
  else
    *_Val = v12;
  *result = *(std::istreambuf_iterator<unsigned short> *)_First;
  if ( *(_QWORD *)_Atoms >= 0x10uLL )
    operator delete(*(void **)&_Str._Bx._Alias[8]);
  return result;
}
