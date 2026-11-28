/*
 * XREFs of ?do_get_time@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z @ 0x18011C390
 * Callers:
 *     <none>
 * Callees:
 *     ?_Inc@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@AEAAXXZ @ 0x180102E04 (-_Inc@-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@AEAAXXZ.c)
 *     ?_Getint@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBAHAEAV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@0HHAEAHAEBV?$ctype@D@2@@Z @ 0x180119044 (-_Getint@-$time_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@AEBAHAEAV-$istrea.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x1802C0630 (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::istreambuf_iterator<char> *__fastcall std::time_get<char,std::istreambuf_iterator<char>>::do_get_time(
        std::time_get<char,std::istreambuf_iterator<char> > *this,
        std::istreambuf_iterator<char> *result,
        std::istreambuf_iterator<char> *_First,
        std::istreambuf_iterator<char> *_Last,
        std::ios_base *_Iosbase,
        int *_State,
        tm *_Pt)
{
  const std::locale *v11; // rax
  std::ctype<char> *_Ctype_fac; // rsi
  std::_Facet_base *v13; // rax
  tm *_Val; // r14
  int v15; // eax
  __int64 v16; // rdx
  int *v17; // rdi
  bool v18; // zf
  std::streambuf *Strbuf; // rcx
  char *v20; // r8
  int v21; // eax
  std::streambuf *v22; // rcx
  char *v23; // r8
  int v24; // eax
  std::locale v26; // [rsp+88h] [rbp+10h] BYREF

  v11 = std::ios_base::getloc(_Iosbase, &v26);
  _Ctype_fac = (std::ctype<char> *)std::use_facet<std::ctype<char>>(v11);
  if ( v26._Ptr )
  {
    v13 = v26._Ptr->_Decref(v26._Ptr);
    if ( v13 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v13->~std::_Facet_base)(v13, 1LL);
  }
  _Val = _Pt;
  v15 = std::time_get<char,std::istreambuf_iterator<char>>::_Getint(
          this,
          _First,
          _Last,
          0,
          23,
          &_Pt->tm_hour,
          _Ctype_fac);
  v17 = _State;
  v18 = (v15 | *_State) == 0;
  *_State |= v15;
  if ( !v18 )
    goto LABEL_19;
  if ( !_First->_Got )
  {
    Strbuf = _First->_Strbuf;
    if ( !_First->_Strbuf
      || ((v20 = *Strbuf->_IGnext) == 0LL ? (v16 = 0LL) : (v16 = *(unsigned int *)Strbuf->_IGcount),
          (int)v16 <= 0 ? (v21 = Strbuf->underflow(Strbuf)) : (v21 = (unsigned __int8)*v20),
          v21 == -1) )
    {
      _First->_Strbuf = 0LL;
    }
    else
    {
      _First->_Val = v21;
    }
    _First->_Got = 1;
  }
  LOBYTE(v16) = _First->_Val;
  if ( _Ctype_fac->do_narrow(_Ctype_fac, v16, 0) == 58 )
  {
    std::istreambuf_iterator<char>::_Inc(_First);
    *v17 |= std::time_get<char,std::istreambuf_iterator<char>>::_Getint(
              this,
              _First,
              _Last,
              0,
              59,
              &_Val->tm_min,
              _Ctype_fac);
  }
  else
  {
LABEL_19:
    *v17 |= 2u;
  }
  if ( *v17 )
    goto LABEL_35;
  if ( !_First->_Got )
  {
    v22 = _First->_Strbuf;
    if ( !_First->_Strbuf
      || ((v23 = *v22->_IGnext) == 0LL ? (v16 = 0LL) : (v16 = *(unsigned int *)v22->_IGcount),
          (int)v16 <= 0 ? (v24 = v22->underflow(v22)) : (v24 = (unsigned __int8)*v23),
          v24 == -1) )
    {
      _First->_Strbuf = 0LL;
    }
    else
    {
      _First->_Val = v24;
    }
    _First->_Got = 1;
  }
  LOBYTE(v16) = _First->_Val;
  if ( _Ctype_fac->do_narrow(_Ctype_fac, v16, 0) != 58 )
  {
LABEL_35:
    *v17 |= 2u;
  }
  else
  {
    std::istreambuf_iterator<char>::_Inc(_First);
    *v17 |= std::time_get<char,std::istreambuf_iterator<char>>::_Getint(
              this,
              _First,
              _Last,
              0,
              59,
              &_Val->tm_sec,
              _Ctype_fac);
  }
  *result = *_First;
  return result;
}
