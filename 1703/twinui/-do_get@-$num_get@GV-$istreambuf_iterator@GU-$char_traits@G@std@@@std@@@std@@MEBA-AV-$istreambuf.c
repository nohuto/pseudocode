/*
 * XREFs of ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEAG@Z @ 0x180111EE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_Getifld@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAHPEADAEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@1HAEBVlocale@2@@Z @ 0x18010BC38 (-_Getifld@-$num_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBAHPEADAEAV-$is.c)
 *     ?equal@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z @ 0x1801175D8 (-equal@-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z.c)
 *     _Stoulx @ 0x18011D5E4 (_Stoulx.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=1
std::istreambuf_iterator<unsigned short> *__fastcall std::num_get<unsigned short,std::istreambuf_iterator<unsigned short>>::do_get(
        std::num_get<unsigned short,std::istreambuf_iterator<unsigned short> > *this,
        std::istreambuf_iterator<unsigned short> *result,
        std::istreambuf_iterator<wchar_t> *_First,
        const std::istreambuf_iterator<wchar_t> *_Last,
        std::ios_base *_Iosbase,
        int *_State,
        unsigned __int16 *_Val)
{
  const std::locale *_Loc; // rdx
  int v12; // ebx
  std::_Facet_base *v13; // rax
  char *v14; // rdi
  unsigned int v15; // ebx
  int _Errno; // [rsp+30h] [rbp-51h] BYREF
  std::locale resulta; // [rsp+38h] [rbp-49h] BYREF
  char *_Ep[2]; // [rsp+40h] [rbp-41h] BYREF
  char _Ac[32]; // [rsp+50h] [rbp-31h] BYREF

  _Ep[1] = (char *)-2LL;
  _Errno = 0;
  _Loc = std::ios_base::getloc(_Iosbase, &resulta);
  v12 = std::num_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getifld(
          this,
          _Ac,
          _First,
          _Last,
          _Iosbase->_Fmtfl,
          _Loc);
  if ( resulta._Ptr )
  {
    v13 = resulta._Ptr->_Decref(resulta._Ptr);
    if ( v13 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v13->~std::_Facet_base)(v13, 1LL);
  }
  v14 = &_Ac[1];
  if ( _Ac[0] != 45 )
    v14 = _Ac;
  v15 = Stoulx(v14, _Ep, v12, &_Errno);
  if ( std::istreambuf_iterator<wchar_t>::equal(_First, _Last) )
    *_State |= 1u;
  if ( _Ep[0] == v14 || _Errno || v15 > 0xFFFF )
  {
    *_State |= 2u;
  }
  else
  {
    if ( _Ac[0] == 45 )
      LOWORD(v15) = -(__int16)v15;
    *_Val = v15;
  }
  *result = *(std::istreambuf_iterator<unsigned short> *)_First;
  return result;
}
