/*
 * XREFs of ?do_get_time@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z @ 0x180114FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??D?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@QEBAAEBGXZ @ 0x180107E88 (--D-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@QEBAAEBGXZ.c)
 *     ?_Getint@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAHAEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@0HHAEAHAEBV?$ctype@G@2@@Z @ 0x18010C4B8 (-_Getint@-$time_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBAHAEAV-$istrea.c)
 *     ?_Inc@?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@AEAAXXZ @ 0x18010DDDC (-_Inc@-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x18026F08C (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=1
std::istreambuf_iterator<unsigned short> *__fastcall std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::do_get_time(
        std::time_get<unsigned short,std::istreambuf_iterator<unsigned short> > *this,
        std::istreambuf_iterator<unsigned short> *result,
        std::istreambuf_iterator<wchar_t> *_First,
        std::istreambuf_iterator<wchar_t> *_Last,
        std::ios_base *_Iosbase,
        int *_State,
        tm *_Pt)
{
  const std::locale *v11; // rax
  std::ctype<wchar_t> *_Ctype_fac; // rsi
  std::_Facet_base *v13; // rax
  tm *_Val; // r14
  int v15; // eax
  int *v16; // rbx
  bool v17; // zf
  wchar_t *v18; // rax
  wchar_t *v19; // rax
  std::locale v21; // [rsp+88h] [rbp+10h] BYREF

  v11 = std::ios_base::getloc(_Iosbase, &v21);
  _Ctype_fac = (std::ctype<wchar_t> *)std::use_facet<std::ctype<unsigned short>>(v11);
  if ( v21._Ptr )
  {
    v13 = v21._Ptr->_Decref(v21._Ptr);
    if ( v13 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v13->~std::_Facet_base)(v13, 1LL);
  }
  _Val = _Pt;
  v15 = std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getint(
          (std::time_get<wchar_t,std::istreambuf_iterator<wchar_t> > *)this,
          _First,
          _Last,
          0,
          23,
          &_Pt->tm_hour,
          _Ctype_fac);
  v16 = _State;
  v17 = (v15 | *_State) == 0;
  *_State |= v15;
  if ( v17
    && (v18 = std::istreambuf_iterator<unsigned short>::operator*(_First),
        _Ctype_fac->do_narrow(_Ctype_fac, *v18, 0) == 58) )
  {
    std::istreambuf_iterator<unsigned short>::_Inc(_First);
    *v16 |= std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getint(
              (std::time_get<wchar_t,std::istreambuf_iterator<wchar_t> > *)this,
              _First,
              _Last,
              0,
              59,
              &_Val->tm_min,
              _Ctype_fac);
  }
  else
  {
    *v16 |= 2u;
  }
  if ( *v16
    || (v19 = std::istreambuf_iterator<unsigned short>::operator*(_First),
        _Ctype_fac->do_narrow(_Ctype_fac, *v19, 0) != 58) )
  {
    *v16 |= 2u;
  }
  else
  {
    std::istreambuf_iterator<unsigned short>::_Inc(_First);
    *v16 |= std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getint(
              (std::time_get<wchar_t,std::istreambuf_iterator<wchar_t> > *)this,
              _First,
              _Last,
              0,
              59,
              &_Val->tm_sec,
              _Ctype_fac);
  }
  *result = *(std::istreambuf_iterator<unsigned short> *)_First;
  return result;
}
