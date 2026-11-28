/*
 * XREFs of ?do_get_year@?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z @ 0x180115490
 * Callers:
 *     <none>
 * Callees:
 *     ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x1801065E0 (--$use_facet@V-$ctype@_W@std@@@std@@YAAEBV-$ctype@_W@0@AEBVlocale@0@@Z.c)
 *     ?_Getint@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAHAEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@0HHAEAHAEBV?$ctype@G@2@@Z @ 0x18010C4B8 (-_Getint@-$time_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBAHAEAV-$istrea.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=1
std::istreambuf_iterator<wchar_t> *__fastcall std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::do_get_year(
        std::time_get<wchar_t,std::istreambuf_iterator<wchar_t> > *this,
        std::istreambuf_iterator<wchar_t> *result,
        std::istreambuf_iterator<wchar_t> *_First,
        std::istreambuf_iterator<wchar_t> *_Last,
        std::ios_base *_Iosbase,
        int *_State,
        tm *_Pt)
{
  const std::locale *v11; // rax
  std::ctype<wchar_t> *_Ctype_fac; // r14
  std::_Facet_base *v13; // rax
  int v14; // eax
  int *v15; // rdx
  int v16; // eax
  int v17; // ecx
  int _Ans; // [rsp+78h] [rbp+10h] BYREF
  std::locale v20; // [rsp+80h] [rbp+18h] BYREF

  v11 = std::ios_base::getloc(_Iosbase, &v20);
  _Ctype_fac = (std::ctype<wchar_t> *)std::use_facet<std::ctype<wchar_t>>(v11);
  if ( v20._Ptr )
  {
    v13 = v20._Ptr->_Decref(v20._Ptr);
    if ( v13 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v13->~std::_Facet_base)(v13, 1LL);
  }
  _Ans = 0;
  v14 = std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getint(
          this,
          _First,
          _Last,
          0,
          2035,
          &_Ans,
          _Ctype_fac);
  v15 = _State;
  v16 = *_State | v14;
  *_State = v16;
  if ( (v16 & 2) == 0 )
  {
    v17 = _Ans;
    if ( _Ans < 1900 )
    {
      if ( _Ans > 135 )
        *v15 = v16 | 2;
    }
    else
    {
      v17 = _Ans - 1900;
    }
    _Pt->tm_year = v17;
  }
  *result = *_First;
  return result;
}
