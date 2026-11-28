/*
 * XREFs of ?_Getffldx@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAHPEADAEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@1AEAVios_base@2@PEAH@Z @ 0x18010A9B0
 * Callers:
 *     ?_Getffld@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAHPEADAEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@1AEAVios_base@2@PEAH@Z @ 0x180109BC8 (-_Getffld@-$num_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBAHPEADAEAV-$is.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ??D?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@QEBAAEBGXZ @ 0x180107E88 (--D-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@QEBAAEBGXZ.c)
 *     ?_Inc@?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@AEAAXXZ @ 0x18010DDDC (-_Inc@-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?equal@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z @ 0x1801175D8 (-equal@-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180117778 (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18026E4AC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x18026F08C (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z @ 0x18026F254 (--$use_facet@V-$numpunct@G@std@@@std@@YAAEBV-$numpunct@G@0@AEBVlocale@0@@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall std::num_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getffldx(
        std::num_get<unsigned short,std::istreambuf_iterator<unsigned short> > *this,
        char *_Ac,
        std::istreambuf_iterator<wchar_t> *_First,
        std::istreambuf_iterator<wchar_t> *_Last,
        std::ios_base *_Iosbase,
        int *_Phexexp)
{
  std::istreambuf_iterator<wchar_t> *v6; // r15
  const std::locale *v9; // rax
  std::numpunct<char> *v10; // r12
  std::_Facet_base *v11; // rax
  const std::locale *v12; // rax
  const std::ctype<unsigned short> *v13; // rbx
  std::_Facet_base *v14; // rax
  char *v15; // rsi
  wchar_t *v16; // rax
  std::istreambuf_iterator<wchar_t> *v17; // rcx
  wchar_t *v18; // rax
  char *v19; // rsi
  int v20; // r14d
  __int64 v21; // rbx
  wchar_t *v22; // rax
  wchar_t *v23; // rax
  wchar_t *v24; // rax
  char *v25; // r13
  __int16 v26; // r12
  unsigned __int64 Ptr; // r15
  bool v28; // al
  char *v29; // r14
  int v30; // r13d
  __int16 v31; // dx
  unsigned __int16 *v32; // rax
  unsigned __int16 j; // cx
  unsigned __int64 v34; // rax
  char *v35; // rax
  char *v36; // rax
  char *v37; // rax
  char *v38; // rax
  char v39; // cl
  char *v40; // rax
  char *v41; // rax
  __int16 v42; // dx
  unsigned __int16 *v43; // rax
  unsigned __int16 i; // cx
  unsigned __int64 v45; // rax
  char v46; // r12
  __int16 v47; // bx
  int v48; // r14d
  wchar_t *v49; // rax
  int v50; // r13d
  __int16 v51; // dx
  unsigned __int16 *v52; // rax
  unsigned __int16 k; // cx
  unsigned __int64 v54; // rax
  wchar_t *v55; // rax
  wchar_t *v56; // rax
  int v57; // ebx
  wchar_t *v58; // rax
  std::istreambuf_iterator<wchar_t> *v59; // rcx
  wchar_t *v60; // rax
  wchar_t *v61; // rax
  __int16 v62; // dx
  unsigned __int16 *v63; // rax
  unsigned __int16 m; // cx
  unsigned __int64 v65; // rax
  char v67; // [rsp+38h] [rbp-B9h]
  char v68; // [rsp+39h] [rbp-B8h]
  int v69; // [rsp+3Ch] [rbp-B5h]
  std::locale v70; // [rsp+40h] [rbp-B1h] BYREF
  std::istreambuf_iterator<wchar_t> *_Right; // [rsp+48h] [rbp-A9h]
  std::locale result; // [rsp+50h] [rbp-A1h] BYREF
  char *v73; // [rsp+58h] [rbp-99h]
  std::numpunct<char> *v74; // [rsp+60h] [rbp-91h]
  char *v75; // [rsp+68h] [rbp-89h]
  int *v76; // [rsp+70h] [rbp-81h]
  std::string _Groups; // [rsp+78h] [rbp-79h] BYREF
  std::string _Grouping; // [rsp+98h] [rbp-59h] BYREF
  unsigned __int16 _Atoms[28]; // [rsp+B8h] [rbp-39h] BYREF
  __int16 v80; // [rsp+F0h] [rbp-1h]
  __int16 v81; // [rsp+F2h] [rbp+1h]
  __int16 v82; // [rsp+F4h] [rbp+3h]
  __int16 v83; // [rsp+F6h] [rbp+5h]

  _Groups._Bx._Ptr = (char *)-2LL;
  v6 = _Last;
  _Right = _Last;
  v75 = _Ac;
  v76 = _Phexexp;
  v9 = std::ios_base::getloc(_Iosbase, &result);
  v10 = (std::numpunct<char> *)std::use_facet<std::numpunct<unsigned short>>(v9);
  v74 = v10;
  if ( result._Ptr )
  {
    v11 = result._Ptr->_Decref(result._Ptr);
    if ( v11 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v11->~std::_Facet_base)(v11, 1LL);
  }
  std::numpunct<unsigned short>::grouping(v10, (std::string *)&_Grouping._Bx._Alias[8]);
  v12 = std::ios_base::getloc(_Iosbase, &v70);
  v13 = std::use_facet<std::ctype<unsigned short>>(v12);
  if ( v70._Ptr )
  {
    v14 = v70._Ptr->_Decref(v70._Ptr);
    if ( v14 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v14->~std::_Facet_base)(v14, 1LL);
  }
  v13->do_widen((std::ctype<unsigned short> *)v13, "0123456789ABCDEFabcdef-+XxPp", "", &_Atoms[4]);
  v15 = _Ac;
  v68 = 0;
  if ( std::istreambuf_iterator<wchar_t>::equal(_First, v6) )
    goto LABEL_13;
  v16 = std::istreambuf_iterator<unsigned short>::operator*(_First);
  v17 = _First;
  if ( *v16 == _Atoms[27] )
  {
    *_Ac = 43;
  }
  else
  {
    v18 = std::istreambuf_iterator<unsigned short>::operator*(_First);
    if ( *v18 != _Atoms[26] )
      goto LABEL_13;
    *_Ac = 45;
    v17 = _First;
  }
  v15 = _Ac + 1;
  std::istreambuf_iterator<unsigned short>::_Inc(v17);
LABEL_13:
  *(_WORD *)v15 = 30768;
  v19 = v15 + 2;
  v67 = 0;
  v20 = 0;
  LODWORD(v70._Ptr) = 0;
  v21 = 0LL;
  v69 = 0;
  if ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) )
  {
    v22 = std::istreambuf_iterator<unsigned short>::operator*(_First);
    if ( *v22 == _Atoms[4] )
    {
      std::istreambuf_iterator<unsigned short>::_Inc(_First);
      if ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6)
        && ((v23 = std::istreambuf_iterator<unsigned short>::operator*(_First), *v23 == v81)
         || (v24 = std::istreambuf_iterator<unsigned short>::operator*(_First), *v24 == v80)) )
      {
        std::istreambuf_iterator<unsigned short>::_Inc(_First);
      }
      else
      {
        v67 = 1;
      }
    }
  }
  v25 = &_Grouping._Bx._Buf[8];
  if ( *(_QWORD *)_Atoms >= 0x10uLL )
    v25 = *(char **)&_Grouping._Bx._Alias[8];
  v73 = v25;
  if ( (unsigned __int8)(*v25 - 1) > 0x7Du )
  {
    if ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) )
    {
      do
      {
        v42 = *std::istreambuf_iterator<unsigned short>::operator*(_First);
        v43 = &_Atoms[4];
        for ( i = _Atoms[4]; i && i != v42; i = *v43 )
          ++v43;
        v45 = v43 - &_Atoms[4];
        if ( v45 >= 0x16 )
          break;
        if ( v20 < 36 )
        {
          if ( v45 || v20 )
          {
            *v19++ = `std::num_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getffldx'::`2'::_Src[v45];
            ++v20;
          }
        }
        else
        {
          LODWORD(v21) = v21 + 1;
        }
        v67 = 1;
        std::istreambuf_iterator<unsigned short>::_Inc(_First);
      }
      while ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) );
      v69 = v21;
      LODWORD(v70._Ptr) = v20;
    }
    goto LABEL_86;
  }
  if ( _Grouping._Myres )
    v26 = ((__int64 (__fastcall *)(std::numpunct<char> *))v10->do_thousands_sep)(v10);
  else
    v26 = 0;
  Ptr = 15LL;
  _Grouping._Bx._Ptr = (char *)15;
  *(_WORD *)&_Groups._Bx._Alias[8] = 0;
  _Groups._Myres = 1LL;
  v28 = std::istreambuf_iterator<wchar_t>::equal(_First, _Right);
  v29 = *(char **)&_Groups._Bx._Alias[8];
  if ( v28 )
  {
LABEL_57:
    while ( v21 )
    {
      v39 = *v25;
      if ( *v25 == 127 )
        break;
      if ( --v21 )
      {
        v40 = &_Groups._Bx._Buf[8];
        if ( Ptr >= 0x10 )
          v40 = v29;
        if ( v39 != v40[v21] )
          goto LABEL_69;
      }
      if ( !v21 )
      {
        v41 = &_Groups._Bx._Buf[8];
        if ( Ptr >= 0x10 )
          v41 = v29;
        if ( v39 < *v41 )
          goto LABEL_69;
      }
      if ( v25[1] > 0 )
        ++v25;
    }
    goto LABEL_70;
  }
  v30 = 0;
  while ( 1 )
  {
    v31 = *std::istreambuf_iterator<unsigned short>::operator*(_First);
    v32 = &_Atoms[4];
    for ( j = _Atoms[4]; j && j != v31; j = *v32 )
      ++v32;
    v34 = v32 - &_Atoms[4];
    if ( v34 >= 0x16 )
      break;
    v67 = 1;
    if ( v30 < 36 )
    {
      if ( v34 || v30 )
      {
        *v19++ = `std::num_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getffldx'::`2'::_Src[v34];
        ++v30;
      }
    }
    else
    {
      ++v69;
    }
    v35 = &_Groups._Bx._Buf[8];
    if ( Ptr >= 0x10 )
      v35 = v29;
    if ( v35[v21] == 127 )
      goto LABEL_51;
    v36 = &_Groups._Bx._Buf[8];
    if ( Ptr >= 0x10 )
      v36 = v29;
    ++v36[v21];
LABEL_50:
    v29 = *(char **)&_Groups._Bx._Alias[8];
    Ptr = (unsigned __int64)_Grouping._Bx._Ptr;
LABEL_51:
    std::istreambuf_iterator<unsigned short>::_Inc(_First);
    if ( std::istreambuf_iterator<wchar_t>::equal(_First, _Right) )
      goto LABEL_52;
  }
  v37 = &_Groups._Bx._Buf[8];
  if ( Ptr >= 0x10 )
    v37 = v29;
  if ( v37[v21] && v26 && *std::istreambuf_iterator<unsigned short>::operator*(_First) == v26 )
  {
    std::string::append((std::string *)&_Groups._Bx._Alias[8], 1uLL, 0);
    ++v21;
    goto LABEL_50;
  }
LABEL_52:
  LODWORD(v70._Ptr) = v30;
  v25 = v73;
  if ( v21 )
  {
    v38 = &_Groups._Bx._Buf[8];
    if ( Ptr >= 0x10 )
      v38 = v29;
    if ( v38[v21] > 0 )
    {
      ++v21;
      goto LABEL_57;
    }
LABEL_69:
    v68 = 1;
  }
LABEL_70:
  if ( Ptr >= 0x10 )
    operator delete(v29);
  v6 = _Right;
  v20 = (int)v70._Ptr;
LABEL_86:
  v46 = v67;
  if ( v67 && !v20 )
    *v19++ = 48;
  if ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) )
  {
    v47 = ((__int64 (__fastcall *)(std::numpunct<char> *))v74->do_decimal_point)(v74);
    if ( *std::istreambuf_iterator<unsigned short>::operator*(_First) == v47 )
    {
      *v19++ = *localeconv()->decimal_point;
      std::istreambuf_iterator<unsigned short>::_Inc(_First);
    }
  }
  if ( v20 )
  {
    v50 = v69;
  }
  else
  {
    if ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) )
    {
      v48 = v69;
      do
      {
        v49 = std::istreambuf_iterator<unsigned short>::operator*(_First);
        if ( *v49 != _Atoms[4] )
          break;
        --v48;
        v46 = 1;
        std::istreambuf_iterator<unsigned short>::_Inc(_First);
      }
      while ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) );
      v69 = v48;
      v20 = (int)v70._Ptr;
    }
    v50 = v69;
    if ( v69 < 0 )
    {
      *v19++ = 48;
      v50 = ++v69;
    }
  }
  if ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) )
  {
    do
    {
      v51 = *std::istreambuf_iterator<unsigned short>::operator*(_First);
      v52 = &_Atoms[4];
      for ( k = _Atoms[4]; k && k != v51; k = *v52 )
        ++v52;
      v54 = v52 - &_Atoms[4];
      if ( v54 >= 0x16 )
        break;
      if ( v20 < 36 )
      {
        *v19++ = `std::num_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getffldx'::`2'::_Src[v54];
        ++v20;
      }
      v46 = 1;
      std::istreambuf_iterator<unsigned short>::_Inc(_First);
    }
    while ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) );
    v50 = v69;
  }
  if ( v46 )
  {
    if ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) )
    {
      v55 = std::istreambuf_iterator<unsigned short>::operator*(_First);
      if ( *v55 == v83 || (v56 = std::istreambuf_iterator<unsigned short>::operator*(_First), *v56 == v82) )
      {
        *v19++ = 112;
        std::istreambuf_iterator<unsigned short>::_Inc(_First);
        v46 = 0;
        v57 = 0;
        if ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) )
        {
          v58 = std::istreambuf_iterator<unsigned short>::operator*(_First);
          v59 = _First;
          if ( *v58 == _Atoms[27] )
          {
            *v19 = 43;
            goto LABEL_120;
          }
          v60 = std::istreambuf_iterator<unsigned short>::operator*(_First);
          if ( *v60 == _Atoms[26] )
          {
            *v19 = 45;
            v59 = _First;
LABEL_120:
            ++v19;
            std::istreambuf_iterator<unsigned short>::_Inc(v59);
          }
        }
        if ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) )
        {
          do
          {
            v61 = std::istreambuf_iterator<unsigned short>::operator*(_First);
            if ( *v61 != _Atoms[4] )
              break;
            v46 = 1;
            std::istreambuf_iterator<unsigned short>::_Inc(_First);
          }
          while ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) );
          if ( v46 )
            *v19++ = 48;
        }
        if ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) )
        {
          do
          {
            v62 = *std::istreambuf_iterator<unsigned short>::operator*(_First);
            v63 = &_Atoms[4];
            for ( m = _Atoms[4]; m && m != v62; m = *v63 )
              ++v63;
            v65 = v63 - &_Atoms[4];
            if ( v65 >= 0x16 )
              break;
            if ( v57 < 8 )
            {
              *v19++ = `std::num_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getffldx'::`2'::_Src[v65];
              ++v57;
            }
            v46 = 1;
            std::istreambuf_iterator<unsigned short>::_Inc(_First);
          }
          while ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) );
          v50 = v69;
        }
      }
    }
  }
  if ( v68 || !v46 )
    v19 = v75;
  *v19 = 0;
  *v76 = v50;
  if ( *(_QWORD *)_Atoms >= 0x10uLL )
    operator delete(*(void **)&_Grouping._Bx._Alias[8]);
  return 0LL;
}
