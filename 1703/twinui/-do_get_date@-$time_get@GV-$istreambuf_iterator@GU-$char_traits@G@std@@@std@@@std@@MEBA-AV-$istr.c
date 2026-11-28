/*
 * XREFs of ?do_get_date@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z @ 0x1801143A0
 * Callers:
 *     <none>
 * Callees:
 *     ??D?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@QEBAAEBGXZ @ 0x180107E88 (--D-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@QEBAAEBGXZ.c)
 *     ?_Getint@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAHAEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@0HHAEAHAEBV?$ctype@G@2@@Z @ 0x18010C4B8 (-_Getint@-$time_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBAHAEAV-$istrea.c)
 *     ?_Inc@?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@AEAAXXZ @ 0x18010DDDC (-_Inc@-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?equal@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z @ 0x1801175D8 (-equal@-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x18026F08C (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=1
std::istreambuf_iterator<unsigned short> *__fastcall std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::do_get_date(
        std::time_get<unsigned short,std::istreambuf_iterator<unsigned short> > *this,
        std::istreambuf_iterator<unsigned short> *result,
        std::istreambuf_iterator<wchar_t> *_First,
        std::istreambuf_iterator<wchar_t> *_Last,
        std::ios_base *_Iosbase,
        int *_State,
        tm *_Pt)
{
  const std::locale *v10; // rax
  __int64 v11; // rdx
  std::_Facet_base *v12; // r8
  std::ctype<wchar_t> *v13; // r12
  std::_Facet_base *v14; // rax
  int v15; // r13d
  bool v16; // al
  int *v17; // rsi
  wchar_t *v18; // rax
  tm *v19; // rbx
  int *p_tm_mon; // rbx
  wchar_t *v21; // rax
  wchar_t *v22; // rax
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  wchar_t *v25; // rax
  wchar_t *v26; // rax
  std::ios_base *v27; // rbx
  int *_Val; // rbx
  wchar_t *v29; // rax
  wchar_t *v30; // rax
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  wchar_t *v33; // rax
  wchar_t *v34; // rax
  std::istreambuf_iterator<unsigned short> *(__fastcall *do_get_year)(std::time_get<unsigned short,std::istreambuf_iterator<unsigned short> > *, std::istreambuf_iterator<unsigned short> *, std::istreambuf_iterator<unsigned short>, std::istreambuf_iterator<unsigned short>, std::ios_base *, int *, tm *); // rax
  int *v36; // rbx
  std::istreambuf_iterator<wchar_t> v37; // xmm1
  std::istreambuf_iterator<unsigned short> *v38; // rax
  std::ctype<wchar_t> *_Ctype_fac; // [rsp+30h] [rbp-50h]
  std::istreambuf_iterator<unsigned short> v40; // [rsp+50h] [rbp-30h] BYREF
  std::istreambuf_iterator<wchar_t> v41; // [rsp+60h] [rbp-20h] BYREF
  std::istreambuf_iterator<unsigned short> v42; // [rsp+70h] [rbp-10h] BYREF
  std::locale resulta; // [rsp+C0h] [rbp+40h] BYREF
  std::istreambuf_iterator<unsigned short> *v44; // [rsp+C8h] [rbp+48h]

  v44 = result;
  v10 = std::ios_base::getloc(_Iosbase, &resulta);
  v13 = (std::ctype<wchar_t> *)std::use_facet<std::ctype<unsigned short>>(v10);
  if ( resulta._Ptr )
  {
    v14 = resulta._Ptr->_Decref(resulta._Ptr);
    v12 = v14;
    if ( v14 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v14->~std::_Facet_base)(v14, 1LL);
  }
  v15 = ((__int64 (__fastcall *)(std::time_get<unsigned short,std::istreambuf_iterator<unsigned short> > *, __int64, std::_Facet_base *))this->do_date_order)(
          this,
          v11,
          v12);
  if ( !v15 )
    v15 = 2;
  v16 = std::istreambuf_iterator<wchar_t>::equal(_First, _Last);
  v17 = _State;
  if ( v16 )
    goto LABEL_14;
  v18 = std::istreambuf_iterator<unsigned short>::operator*(_First);
  if ( !v13->do_is(v13, 4, *v18) )
  {
    v40 = (std::istreambuf_iterator<unsigned short>)*_Last;
    v41 = *_First;
    v19 = _Pt;
    ((void (__fastcall *)(std::time_get<unsigned short,std::istreambuf_iterator<unsigned short> > *, std::istreambuf_iterator<unsigned short> *, std::istreambuf_iterator<wchar_t> *, std::istreambuf_iterator<unsigned short> *, std::ios_base *, int *, tm *))this->do_get_monthname)(
      this,
      &v42,
      &v41,
      &v40,
      _Iosbase,
      v17,
      _Pt);
    *(std::istreambuf_iterator<unsigned short> *)_First = v42;
    v15 = 2;
    goto LABEL_17;
  }
  v19 = _Pt;
  if ( v15 == 2 )
  {
    p_tm_mon = &_Pt->tm_mon;
    *v17 |= std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getint(
              (std::time_get<wchar_t,std::istreambuf_iterator<wchar_t> > *)this,
              _First,
              _Last,
              1,
              12,
              &_Pt->tm_mon,
              v13);
    --*p_tm_mon;
LABEL_14:
    v19 = _Pt;
    goto LABEL_17;
  }
  if ( v15 == 1 )
  {
    *v17 |= std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getint(
              (std::time_get<wchar_t,std::istreambuf_iterator<wchar_t> > *)this,
              _First,
              _Last,
              1,
              31,
              &_Pt->tm_mday,
              v13);
  }
  else
  {
    v42 = (std::istreambuf_iterator<unsigned short>)*_Last;
    v41 = *_First;
    ((void (__fastcall *)(std::time_get<unsigned short,std::istreambuf_iterator<unsigned short> > *, std::istreambuf_iterator<unsigned short> *, std::istreambuf_iterator<wchar_t> *, std::istreambuf_iterator<unsigned short> *, std::ios_base *, int *, tm *))this->do_get_year)(
      this,
      &v40,
      &v41,
      &v42,
      _Iosbase,
      v17,
      _Pt);
    *(std::istreambuf_iterator<unsigned short> *)_First = v40;
  }
LABEL_17:
  while ( !std::istreambuf_iterator<wchar_t>::equal(_First, _Last) )
  {
    v21 = std::istreambuf_iterator<unsigned short>::operator*(_First);
    if ( !v13->do_is(v13, 72, *v21) )
      break;
    std::istreambuf_iterator<unsigned short>::_Inc(_First);
  }
  if ( std::istreambuf_iterator<wchar_t>::equal(_First, _Last) )
    goto LABEL_24;
  v22 = std::istreambuf_iterator<unsigned short>::operator*(_First);
  v23 = ((__int64 (__fastcall *)(std::ctype<wchar_t> *, _QWORD, _QWORD))v13->do_narrow)(v13, *v22, 0LL);
  if ( (unsigned __int8)v23 > 0x3Au )
    goto LABEL_24;
  v24 = 0x400900000000000LL;
  if ( !_bittest64(&v24, v23) )
    goto LABEL_24;
  do
  {
    std::istreambuf_iterator<unsigned short>::_Inc(_First);
LABEL_24:
    if ( std::istreambuf_iterator<wchar_t>::equal(_First, _Last) )
      break;
    v25 = std::istreambuf_iterator<unsigned short>::operator*(_First);
  }
  while ( v13->do_is(v13, 72, *v25) );
  if ( std::istreambuf_iterator<wchar_t>::equal(_First, _Last) )
    goto LABEL_34;
  v26 = std::istreambuf_iterator<unsigned short>::operator*(_First);
  if ( v13->do_is(v13, 4, *v26) )
  {
    if ( ((v15 - 1) & 0xFFFFFFFD) != 0 )
    {
      *v17 |= std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getint(
                (std::time_get<wchar_t,std::istreambuf_iterator<wchar_t> > *)this,
                _First,
                _Last,
                1,
                31,
                &v19->tm_mday,
                v13);
    }
    else
    {
      _Val = &v19->tm_mon;
      *v17 |= std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getint(
                (std::time_get<wchar_t,std::istreambuf_iterator<wchar_t> > *)this,
                _First,
                _Last,
                1,
                12,
                _Val,
                v13);
      --*_Val;
    }
    goto LABEL_34;
  }
  if ( v15 == 2 )
  {
    *v17 |= 2u;
LABEL_34:
    v27 = _Iosbase;
    goto LABEL_37;
  }
  v42 = (std::istreambuf_iterator<unsigned short>)*_Last;
  v41 = *_First;
  _Ctype_fac = (std::ctype<wchar_t> *)v19;
  v27 = _Iosbase;
  ((void (__fastcall *)(std::time_get<unsigned short,std::istreambuf_iterator<unsigned short> > *, std::istreambuf_iterator<unsigned short> *, std::istreambuf_iterator<wchar_t> *, std::istreambuf_iterator<unsigned short> *, std::ios_base *, int *, std::ctype<wchar_t> *))this->do_get_monthname)(
    this,
    &v40,
    &v41,
    &v42,
    _Iosbase,
    v17,
    _Ctype_fac);
  *(std::istreambuf_iterator<unsigned short> *)_First = v40;
  if ( v15 == 4 )
    v15 = 3;
LABEL_37:
  while ( !std::istreambuf_iterator<wchar_t>::equal(_First, _Last) )
  {
    v29 = std::istreambuf_iterator<unsigned short>::operator*(_First);
    if ( !v13->do_is(v13, 72, *v29) )
      break;
    std::istreambuf_iterator<unsigned short>::_Inc(_First);
  }
  if ( std::istreambuf_iterator<wchar_t>::equal(_First, _Last) )
    goto LABEL_44;
  v30 = std::istreambuf_iterator<unsigned short>::operator*(_First);
  v31 = ((__int64 (__fastcall *)(std::ctype<wchar_t> *, _QWORD, _QWORD))v13->do_narrow)(v13, *v30, 0LL);
  if ( (unsigned __int8)v31 > 0x3Au )
    goto LABEL_44;
  v32 = 0x400900000000000LL;
  if ( !_bittest64(&v32, v31) )
    goto LABEL_44;
  do
  {
    std::istreambuf_iterator<unsigned short>::_Inc(_First);
LABEL_44:
    if ( std::istreambuf_iterator<wchar_t>::equal(_First, _Last) )
      break;
    v33 = std::istreambuf_iterator<unsigned short>::operator*(_First);
  }
  while ( v13->do_is(v13, 72, *v33) );
  if ( std::istreambuf_iterator<wchar_t>::equal(_First, _Last) )
    goto LABEL_46;
  v34 = std::istreambuf_iterator<unsigned short>::operator*(_First);
  if ( v13->do_is(v13, 4, *v34) )
  {
    if ( v15 == 4 )
    {
      v36 = &_Pt->tm_mon;
      *v17 |= std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getint(
                (std::time_get<wchar_t,std::istreambuf_iterator<wchar_t> > *)this,
                _First,
                _Last,
                1,
                12,
                &_Pt->tm_mon,
                v13);
      --*v36;
      goto LABEL_56;
    }
    if ( v15 == 3 )
    {
      *v17 |= std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getint(
                (std::time_get<wchar_t,std::istreambuf_iterator<wchar_t> > *)this,
                _First,
                _Last,
                1,
                31,
                &_Pt->tm_mday,
                v13);
      goto LABEL_56;
    }
    do_get_year = this->do_get_year;
  }
  else
  {
    if ( v15 != 4 )
    {
LABEL_46:
      *v17 |= 2u;
      goto LABEL_56;
    }
    do_get_year = this->do_get_monthname;
  }
  v37 = *_First;
  v42 = (std::istreambuf_iterator<unsigned short>)*_Last;
  v41 = v37;
  ((void (__fastcall *)(std::time_get<unsigned short,std::istreambuf_iterator<unsigned short> > *, std::istreambuf_iterator<unsigned short> *, std::istreambuf_iterator<wchar_t> *, std::istreambuf_iterator<unsigned short> *, std::ios_base *, int *, tm *))do_get_year)(
    this,
    &v40,
    &v41,
    &v42,
    v27,
    v17,
    _Pt);
  *(std::istreambuf_iterator<unsigned short> *)_First = v40;
LABEL_56:
  if ( std::istreambuf_iterator<wchar_t>::equal(_First, _Last) )
    *v17 |= 1u;
  v38 = v44;
  *v44 = *(std::istreambuf_iterator<unsigned short> *)_First;
  return v38;
}
