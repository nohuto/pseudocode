/*
 * XREFs of ?_Getffld@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBAHPEADAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@1AEAVios_base@2@PEAH@Z @ 0x18010A2BC
 * Callers:
 *     ?do_get@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHAEAM@Z @ 0x180113110 (-do_get@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_180113110.c)
 *     ?do_get@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHAEAN@Z @ 0x180113200 (-do_get@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_180113200.c)
 *     ?do_get@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHAEAO@Z @ 0x1801132E0 (-do_get@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_1801132E0.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x1801065E0 (--$use_facet@V-$ctype@_W@std@@@std@@YAAEBV-$ctype@_W@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@_W@std@@@std@@YAAEBV?$numpunct@_W@0@AEBVlocale@0@@Z @ 0x180107728 (--$use_facet@V-$numpunct@_W@std@@@std@@YAAEBV-$numpunct@_W@0@AEBVlocale@0@@Z.c)
 *     ??D?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@QEBAAEBGXZ @ 0x180107E88 (--D-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@QEBAAEBGXZ.c)
 *     ?_Getffldx@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBAHPEADAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@1AEAVios_base@2@PEAH@Z @ 0x18010B12C (-_Getffldx@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBAHPEADAEAV.c)
 *     ?_Inc@?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@AEAAXXZ @ 0x18010DDDC (-_Inc@-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?equal@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z @ 0x1801175D8 (-equal@-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180117778 (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18026E4AC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=4
int __fastcall std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getffld(
        std::num_get<wchar_t,std::istreambuf_iterator<wchar_t> > *this,
        char *_Ac,
        std::istreambuf_iterator<wchar_t> *_First,
        std::istreambuf_iterator<wchar_t> *_Last,
        std::ios_base *_Iosbase,
        int *_Phexexp)
{
  std::istreambuf_iterator<wchar_t> *v6; // r14
  const std::locale *v10; // rax
  std::numpunct<char> *v11; // rsi
  std::_Facet_base *v12; // rax
  char *v13; // rsi
  const std::locale *v14; // rax
  const std::ctype<wchar_t> *v15; // rbx
  std::_Facet_base *v16; // rax
  __int64 v17; // rbx
  wchar_t *v18; // rax
  std::istreambuf_iterator<wchar_t> *v19; // rcx
  wchar_t *v20; // rax
  char v21; // r15
  int v22; // r13d
  int Ptr; // r12d
  char *v24; // rax
  unsigned __int64 v25; // r15
  bool v26; // al
  char *v27; // r14
  __int16 v28; // dx
  wchar_t *v29; // rax
  wchar_t i; // cx
  unsigned __int64 v31; // rax
  char *v32; // rax
  char *v33; // rax
  char *v34; // rax
  char *v35; // rax
  char *v36; // rdx
  char v37; // cl
  char *v38; // rax
  char *v39; // rax
  __int16 v40; // dx
  wchar_t *v41; // rax
  wchar_t j; // cx
  unsigned __int64 v43; // rax
  __int16 v44; // bx
  wchar_t *v45; // rax
  __int16 v46; // dx
  wchar_t *v47; // rax
  wchar_t k; // cx
  unsigned __int64 v49; // rax
  wchar_t *v50; // rax
  wchar_t *v51; // rax
  wchar_t *v52; // rax
  std::istreambuf_iterator<wchar_t> *v53; // rcx
  wchar_t *v54; // rax
  wchar_t *v55; // rax
  __int16 v56; // dx
  wchar_t *v57; // rax
  wchar_t m; // cx
  unsigned __int64 v59; // rax
  char v60; // [rsp+38h] [rbp-99h]
  char v61; // [rsp+39h] [rbp-98h]
  std::locale v62; // [rsp+40h] [rbp-91h] BYREF
  std::istreambuf_iterator<wchar_t> *_Right; // [rsp+48h] [rbp-89h]
  std::numpunct<char> *v64; // [rsp+50h] [rbp-81h]
  std::locale result; // [rsp+58h] [rbp-79h] BYREF
  char *v66; // [rsp+60h] [rbp-71h]
  char *v67; // [rsp+68h] [rbp-69h]
  std::string _Groups; // [rsp+70h] [rbp-61h] BYREF
  std::string _Grouping; // [rsp+90h] [rbp-41h] BYREF
  wchar_t _Atoms[14]; // [rsp+B0h] [rbp-21h] BYREF
  __int16 v71; // [rsp+CCh] [rbp-5h]
  __int16 v72; // [rsp+CEh] [rbp-3h]
  __int16 v73; // [rsp+D0h] [rbp-1h]
  __int16 v74; // [rsp+D2h] [rbp+1h]

  _Groups._Bx._Ptr = (char *)-2LL;
  v6 = _Last;
  _Right = _Last;
  v67 = _Ac;
  if ( (_Iosbase->_Fmtfl & 0x3000) == 0x3000 )
    return std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getffldx(
             this,
             _Ac,
             _First,
             _Last,
             _Iosbase,
             _Phexexp);
  v10 = std::ios_base::getloc(_Iosbase, &result);
  v11 = (std::numpunct<char> *)std::use_facet<std::numpunct<wchar_t>>(v10);
  v64 = v11;
  if ( result._Ptr )
  {
    v12 = result._Ptr->_Decref(result._Ptr);
    if ( v12 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v12->~std::_Facet_base)(v12, 1LL);
  }
  std::numpunct<unsigned short>::grouping(v11, (std::string *)&_Grouping._Bx._Alias[8]);
  v13 = _Ac;
  v61 = 0;
  v14 = std::ios_base::getloc(_Iosbase, &v62);
  v15 = std::use_facet<std::ctype<wchar_t>>(v14);
  if ( v62._Ptr )
  {
    v16 = v62._Ptr->_Decref(v62._Ptr);
    if ( v16 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v16->~std::_Facet_base)(v16, 1LL);
  }
  v15->do_widen((std::ctype<wchar_t> *)v15, "0123456789-+Ee", "", &_Atoms[4]);
  v17 = 0LL;
  if ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) )
  {
    v18 = std::istreambuf_iterator<unsigned short>::operator*(_First);
    v19 = _First;
    if ( *v18 == v72 )
    {
      *_Ac = 43;
    }
    else
    {
      v20 = std::istreambuf_iterator<unsigned short>::operator*(_First);
      if ( *v20 != v71 )
        goto LABEL_15;
      *_Ac = 45;
      v19 = _First;
    }
    v13 = _Ac + 1;
    std::istreambuf_iterator<unsigned short>::_Inc(v19);
  }
LABEL_15:
  v21 = 0;
  v60 = 0;
  v22 = 0;
  Ptr = 0;
  LODWORD(v62._Ptr) = 0;
  v24 = &_Grouping._Bx._Buf[8];
  if ( *(_QWORD *)_Atoms >= 0x10uLL )
    v24 = *(char **)&_Grouping._Bx._Alias[8];
  v66 = v24;
  if ( (unsigned __int8)(*v24 - 1) <= 0x7Du )
  {
    if ( _Grouping._Myres )
      LOWORD(Ptr) = ((__int64 (__fastcall *)(std::numpunct<char> *))v64->do_thousands_sep)(v64);
    v25 = 15LL;
    _Grouping._Bx._Ptr = (char *)15;
    *(_WORD *)&_Groups._Bx._Alias[8] = 0;
    _Groups._Myres = 1LL;
    v26 = std::istreambuf_iterator<wchar_t>::equal(_First, v6);
    v27 = *(char **)&_Groups._Bx._Alias[8];
    if ( v26 )
      goto LABEL_50;
    while ( 1 )
    {
      v28 = *std::istreambuf_iterator<unsigned short>::operator*(_First);
      v29 = &_Atoms[4];
      for ( i = _Atoms[4]; i && i != v28; i = *v29 )
        ++v29;
      v31 = v29 - &_Atoms[4];
      if ( v31 >= 0xA )
      {
        v34 = &_Groups._Bx._Buf[8];
        if ( v25 >= 0x10 )
          v34 = v27;
        if ( !v34[v17] || !(_WORD)Ptr || *std::istreambuf_iterator<unsigned short>::operator*(_First) != (_WORD)Ptr )
        {
LABEL_45:
          if ( v17 )
          {
            v35 = &_Groups._Bx._Buf[8];
            if ( v25 >= 0x10 )
              v35 = v27;
            if ( v35[v17] > 0 )
            {
              ++v17;
              goto LABEL_50;
            }
LABEL_63:
            v61 = 1;
          }
          else
          {
LABEL_50:
            v36 = v66;
            while ( v17 )
            {
              v37 = *v36;
              if ( *v36 == 127 )
                break;
              if ( --v17 )
              {
                v38 = &_Groups._Bx._Buf[8];
                if ( v25 >= 0x10 )
                  v38 = v27;
                if ( v37 != v38[v17] )
                  goto LABEL_63;
              }
              if ( !v17 )
              {
                v39 = &_Groups._Bx._Buf[8];
                if ( v25 >= 0x10 )
                  v39 = v27;
                if ( v37 < *v39 )
                  goto LABEL_63;
              }
              if ( v36[1] > 0 )
                ++v36;
            }
          }
          if ( v25 >= 0x10 )
            operator delete(v27);
          LODWORD(v17) = 0;
          Ptr = (int)v62._Ptr;
          v21 = v60;
          v6 = _Right;
LABEL_80:
          if ( v21 && !v22 )
            *v13++ = 48;
          goto LABEL_83;
        }
        std::string::append((std::string *)&_Groups._Bx._Alias[8], 1uLL, 0);
        ++v17;
      }
      else
      {
        v60 = 1;
        if ( v22 < 36 )
        {
          if ( v31 || v22 )
          {
            *v13++ = `std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getffld'::`2'::_Src[v31];
            ++v22;
          }
        }
        else
        {
          ++LODWORD(v62._Ptr);
        }
        v32 = &_Groups._Bx._Buf[8];
        if ( v25 >= 0x10 )
          v32 = v27;
        if ( v32[v17] == 127 )
          goto LABEL_44;
        v33 = &_Groups._Bx._Buf[8];
        if ( v25 >= 0x10 )
          v33 = v27;
        ++v33[v17];
      }
      v27 = *(char **)&_Groups._Bx._Alias[8];
      v25 = (unsigned __int64)_Grouping._Bx._Ptr;
LABEL_44:
      std::istreambuf_iterator<unsigned short>::_Inc(_First);
      if ( std::istreambuf_iterator<wchar_t>::equal(_First, _Right) )
        goto LABEL_45;
    }
  }
  if ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) )
  {
    do
    {
      v40 = *std::istreambuf_iterator<unsigned short>::operator*(_First);
      v41 = &_Atoms[4];
      for ( j = _Atoms[4]; j && j != v40; j = *v41 )
        ++v41;
      v43 = v41 - &_Atoms[4];
      if ( v43 >= 0xA )
        break;
      if ( v22 < 36 )
      {
        if ( v43 || v22 )
        {
          *v13++ = `std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getffld'::`2'::_Src[v43];
          ++v22;
        }
      }
      else
      {
        ++Ptr;
      }
      v21 = 1;
      std::istreambuf_iterator<unsigned short>::_Inc(_First);
    }
    while ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) );
    LODWORD(v62._Ptr) = Ptr;
    goto LABEL_80;
  }
LABEL_83:
  if ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) )
  {
    v44 = ((__int64 (__fastcall *)(std::numpunct<char> *))v64->do_decimal_point)(v64);
    if ( *std::istreambuf_iterator<unsigned short>::operator*(_First) == v44 )
    {
      *v13++ = *localeconv()->decimal_point;
      std::istreambuf_iterator<unsigned short>::_Inc(_First);
    }
    LODWORD(v17) = 0;
  }
  if ( !v22 )
  {
    if ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) )
    {
      do
      {
        v45 = std::istreambuf_iterator<unsigned short>::operator*(_First);
        if ( *v45 != _Atoms[4] )
          break;
        --Ptr;
        v21 = 1;
        std::istreambuf_iterator<unsigned short>::_Inc(_First);
      }
      while ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) );
      LODWORD(v62._Ptr) = Ptr;
    }
    if ( Ptr < 0 )
    {
      *v13++ = 48;
      LODWORD(v62._Ptr) = ++Ptr;
    }
  }
  if ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) )
  {
    do
    {
      v46 = *std::istreambuf_iterator<unsigned short>::operator*(_First);
      v47 = &_Atoms[4];
      for ( k = _Atoms[4]; k && k != v46; k = *v47 )
        ++v47;
      v49 = v47 - &_Atoms[4];
      if ( v49 >= 0xA )
        break;
      if ( v22 < 36 )
      {
        *v13++ = `std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getffld'::`2'::_Src[v49];
        ++v22;
      }
      v21 = 1;
      std::istreambuf_iterator<unsigned short>::_Inc(_First);
    }
    while ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) );
    Ptr = (int)v62._Ptr;
  }
  if ( v21 )
  {
    if ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) )
    {
      v50 = std::istreambuf_iterator<unsigned short>::operator*(_First);
      if ( *v50 == v74 || (v51 = std::istreambuf_iterator<unsigned short>::operator*(_First), *v51 == v73) )
      {
        *v13++ = 101;
        std::istreambuf_iterator<unsigned short>::_Inc(_First);
        v21 = 0;
        if ( std::istreambuf_iterator<wchar_t>::equal(_First, v6) )
          goto LABEL_114;
        v52 = std::istreambuf_iterator<unsigned short>::operator*(_First);
        v53 = _First;
        if ( *v52 == v72 )
        {
          *v13 = 43;
        }
        else
        {
          v54 = std::istreambuf_iterator<unsigned short>::operator*(_First);
          if ( *v54 != v71 )
            goto LABEL_114;
          *v13 = 45;
          v53 = _First;
        }
        ++v13;
        std::istreambuf_iterator<unsigned short>::_Inc(v53);
LABEL_114:
        if ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) )
        {
          do
          {
            v55 = std::istreambuf_iterator<unsigned short>::operator*(_First);
            if ( *v55 != _Atoms[4] )
              break;
            v21 = 1;
            std::istreambuf_iterator<unsigned short>::_Inc(_First);
          }
          while ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) );
          if ( v21 )
            *v13++ = 48;
        }
        if ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) )
        {
          do
          {
            v56 = *std::istreambuf_iterator<unsigned short>::operator*(_First);
            v57 = &_Atoms[4];
            for ( m = _Atoms[4]; m && m != v56; m = *v57 )
              ++v57;
            v59 = v57 - &_Atoms[4];
            if ( v59 >= 0xA )
              break;
            if ( (int)v17 < 8 )
            {
              *v13++ = `std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getffld'::`2'::_Src[v59];
              LODWORD(v17) = v17 + 1;
            }
            v21 = 1;
            std::istreambuf_iterator<unsigned short>::_Inc(_First);
          }
          while ( !std::istreambuf_iterator<wchar_t>::equal(_First, v6) );
          Ptr = (int)v62._Ptr;
        }
      }
    }
  }
  if ( v61 || !v21 )
    v13 = v67;
  *v13 = 0;
  if ( *(_QWORD *)_Atoms >= 0x10uLL )
    operator delete(*(void **)&_Grouping._Bx._Alias[8]);
  return Ptr;
}
