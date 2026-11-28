/*
 * XREFs of ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEAPEAX@Z @ 0x180112660
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_Getifld@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAHPEADAEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@1HAEBVlocale@2@@Z @ 0x18010BC38 (-_Getifld@-$num_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBAHPEADAEAV-$is.c)
 *     ?equal@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z @ 0x1801175D8 (-equal@-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z.c)
 *     _Stoullx @ 0x18011D8AC (_Stoullx.c)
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
        void **_Val)
{
  const std::locale *_Loc; // rax
  int v12; // ebx
  std::_Facet_base *v13; // rax
  void *v14; // rbx
  int _Errno; // [rsp+30h] [rbp-88h] BYREF
  std::locale resulta; // [rsp+38h] [rbp-80h] BYREF
  char *_Ep[2]; // [rsp+40h] [rbp-78h] BYREF
  char _Ac[32]; // [rsp+50h] [rbp-68h] BYREF

  _Ep[1] = (char *)-2LL;
  _Errno = 0;
  _Loc = std::ios_base::getloc(_Iosbase, &resulta);
  v12 = std::num_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getifld(
          this,
          _Ac,
          _First,
          _Last,
          2048,
          _Loc);
  if ( resulta._Ptr )
  {
    v13 = resulta._Ptr->_Decref(resulta._Ptr);
    if ( v13 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v13->~std::_Facet_base)(v13, 1LL);
  }
  v14 = (void *)Stoullx(_Ac, _Ep, v12, &_Errno);
  if ( std::istreambuf_iterator<wchar_t>::equal(_First, _Last) )
    *_State |= 1u;
  if ( _Ep[0] == _Ac || _Errno )
    *_State |= 2u;
  else
    *_Val = v14;
  *result = *(std::istreambuf_iterator<unsigned short> *)_First;
  return result;
}
