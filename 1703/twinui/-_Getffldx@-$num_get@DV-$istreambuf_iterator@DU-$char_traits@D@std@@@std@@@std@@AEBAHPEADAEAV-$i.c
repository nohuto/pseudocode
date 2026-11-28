/*
 * XREFs of ?_Getffldx@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBAHPEADAEAV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@1AEAVios_base@2@PEAH@Z @ 0x180101B88
 * Callers:
 *     ?_Getffld@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBAHPEADAEAV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@1AEAVios_base@2@PEAH@Z @ 0x1801010B8 (-_Getffld@-$num_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@AEBAHPEADAEAV-$is.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ?_Inc@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@AEAAXXZ @ 0x180102E04 (-_Inc@-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@AEAAXXZ.c)
 *     ?equal@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@QEBA_NAEBV12@@Z @ 0x1801050C8 (-equal@-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@QEBA_NAEBV12@@Z.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180117778 (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18026E4AC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x1802C0630 (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@D@std@@@std@@YAAEBV?$numpunct@D@0@AEBVlocale@0@@Z @ 0x1802C0714 (--$use_facet@V-$numpunct@D@std@@@std@@YAAEBV-$numpunct@D@0@AEBVlocale@0@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall std::num_get<char,std::istreambuf_iterator<char>>::_Getffldx(
        std::num_get<char,std::istreambuf_iterator<char> > *this,
        char *_Ac,
        std::istreambuf_iterator<char> *_First,
        std::istreambuf_iterator<char> *_Last,
        std::ios_base *_Iosbase,
        int *_Phexexp)
{
  std::istreambuf_iterator<char> *v6; // r12
  const std::locale *v9; // rax
  std::numpunct<char> *v10; // r14
  std::_Facet_base *v11; // rax
  const std::locale *v12; // rax
  const std::ctype<char> *v13; // rdi
  std::_Facet_base *v14; // rax
  char *v15; // rsi
  std::streambuf *Strbuf; // rcx
  char *v17; // r8
  int v18; // edx
  int v19; // eax
  std::streambuf *v20; // rcx
  char *v21; // r8
  int v22; // edx
  int v23; // eax
  char *v24; // rsi
  __int64 v25; // rdi
  int v26; // r15d
  std::streambuf *v27; // rcx
  char *v28; // r8
  int v29; // edx
  int v30; // eax
  std::streambuf *v31; // rcx
  char *v32; // r8
  int v33; // edx
  int v34; // eax
  std::streambuf *v35; // rcx
  char *v36; // r8
  int v37; // edx
  int v38; // eax
  char *v39; // r13
  char v40; // r12
  unsigned __int64 v41; // r15
  bool v42; // al
  char *v43; // r14
  int Ptr; // r13d
  std::streambuf *v45; // rcx
  char *v46; // r8
  int v47; // edx
  int v48; // eax
  char *v49; // rax
  char i; // cl
  unsigned __int64 v51; // rax
  char *v52; // rax
  char *v53; // rax
  char *v54; // rax
  std::streambuf *v55; // rcx
  char *v56; // r8
  int v57; // edx
  int v58; // eax
  char *v59; // rax
  char v60; // cl
  char *v61; // rax
  char *v62; // rax
  std::streambuf *v63; // rcx
  char *v64; // r8
  int v65; // edx
  int v66; // eax
  char *v67; // rax
  char j; // cl
  unsigned __int64 v69; // rax
  char v70; // r15
  std::streambuf *v71; // rcx
  char *v72; // r8
  int v73; // edx
  int v74; // eax
  int v75; // edi
  std::streambuf *v76; // rcx
  char *v77; // r8
  int v78; // edx
  int v79; // eax
  int v80; // r14d
  std::streambuf *v81; // rcx
  char *v82; // r8
  int v83; // edx
  int v84; // eax
  char *v85; // rax
  char k; // cl
  unsigned __int64 v87; // rax
  std::streambuf *v88; // rcx
  char *v89; // r8
  int v90; // edx
  int v91; // eax
  std::streambuf *v92; // rcx
  char *v93; // r8
  int v94; // edx
  int v95; // eax
  int v96; // edi
  std::streambuf *v97; // rcx
  char *v98; // r8
  int v99; // edx
  int v100; // eax
  std::streambuf *v101; // rcx
  char *v102; // r8
  int v103; // edx
  int v104; // eax
  std::streambuf *v105; // rcx
  char *v106; // r8
  int v107; // edx
  int v108; // eax
  std::streambuf *v109; // rcx
  char *v110; // r8
  int v111; // edx
  int v112; // eax
  char *v113; // rax
  char m; // cl
  unsigned __int64 v115; // rax
  char v117; // [rsp+38h] [rbp-99h]
  char v118; // [rsp+39h] [rbp-98h]
  int v119; // [rsp+3Ch] [rbp-95h]
  std::locale v120; // [rsp+40h] [rbp-91h] BYREF
  std::istreambuf_iterator<char> *_Right; // [rsp+48h] [rbp-89h]
  std::numpunct<char> *v122; // [rsp+50h] [rbp-81h]
  std::locale result; // [rsp+58h] [rbp-79h] BYREF
  char *v124; // [rsp+60h] [rbp-71h]
  char *v125; // [rsp+68h] [rbp-69h]
  int *v126; // [rsp+70h] [rbp-61h]
  std::string _Groups; // [rsp+78h] [rbp-59h] BYREF
  std::string _Grouping; // [rsp+98h] [rbp-39h] BYREF
  char _Atoms[28]; // [rsp+B8h] [rbp-19h] BYREF
  char v130; // [rsp+D6h] [rbp+5h]
  char v131; // [rsp+D7h] [rbp+6h]
  char v132; // [rsp+D8h] [rbp+7h]
  char v133; // [rsp+D9h] [rbp+8h]
  char v134; // [rsp+DAh] [rbp+9h]
  char v135; // [rsp+DBh] [rbp+Ah]

  _Groups._Bx._Ptr = (char *)-2LL;
  v6 = _Last;
  _Right = _Last;
  v125 = _Ac;
  v126 = _Phexexp;
  v9 = std::ios_base::getloc(_Iosbase, &result);
  v10 = (std::numpunct<char> *)std::use_facet<std::numpunct<char>>(v9);
  v122 = v10;
  if ( result._Ptr )
  {
    v11 = result._Ptr->_Decref(result._Ptr);
    if ( v11 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v11->~std::_Facet_base)(v11, 1LL);
  }
  std::numpunct<unsigned short>::grouping(v10, (std::string *)&_Grouping._Bx._Alias[8]);
  v12 = std::ios_base::getloc(_Iosbase, &v120);
  v13 = std::use_facet<std::ctype<char>>(v12);
  if ( v120._Ptr )
  {
    v14 = v120._Ptr->_Decref(v120._Ptr);
    if ( v14 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v14->~std::_Facet_base)(v14, 1LL);
  }
  v13->do_widen((std::ctype<char> *)v13, "0123456789ABCDEFabcdef-+XxPp", "", &_Atoms[8]);
  v15 = _Ac;
  v118 = 0;
  if ( !std::istreambuf_iterator<char>::equal(_First, v6) )
  {
    if ( !_First->_Got )
    {
      Strbuf = _First->_Strbuf;
      if ( !_First->_Strbuf
        || ((v17 = *Strbuf->_IGnext) == 0LL ? (v18 = 0) : (v18 = *Strbuf->_IGcount),
            v18 <= 0 ? (v19 = Strbuf->underflow(Strbuf)) : (v19 = (unsigned __int8)*v17),
            v19 == -1) )
      {
        _First->_Strbuf = 0LL;
      }
      else
      {
        _First->_Val = v19;
      }
      _First->_Got = 1;
    }
    if ( _First->_Val == v131 )
    {
      *_Ac = 43;
LABEL_36:
      v15 = _Ac + 1;
      std::istreambuf_iterator<char>::_Inc(_First);
      goto LABEL_37;
    }
    if ( !_First->_Got )
    {
      v20 = _First->_Strbuf;
      if ( !_First->_Strbuf
        || ((v21 = *v20->_IGnext) == 0LL ? (v22 = 0) : (v22 = *v20->_IGcount),
            v22 <= 0 ? (v23 = v20->underflow(v20)) : (v23 = (unsigned __int8)*v21),
            v23 == -1) )
      {
        _First->_Strbuf = 0LL;
      }
      else
      {
        _First->_Val = v23;
      }
      _First->_Got = 1;
    }
    if ( _First->_Val == v130 )
    {
      *_Ac = 45;
      goto LABEL_36;
    }
  }
LABEL_37:
  *(_WORD *)v15 = 30768;
  v24 = v15 + 2;
  v117 = 0;
  v25 = 0LL;
  LODWORD(v120._Ptr) = 0;
  v26 = 0;
  v119 = 0;
  if ( !std::istreambuf_iterator<char>::equal(_First, v6) )
  {
    if ( !_First->_Got )
    {
      v27 = _First->_Strbuf;
      if ( !_First->_Strbuf
        || ((v28 = *v27->_IGnext) == 0LL ? (v29 = 0) : (v29 = *v27->_IGcount),
            v29 <= 0 ? (v30 = v27->underflow(v27)) : (v30 = (unsigned __int8)*v28),
            v30 == -1) )
      {
        _First->_Strbuf = 0LL;
      }
      else
      {
        _First->_Val = v30;
      }
      _First->_Got = 1;
    }
    if ( _First->_Val == _Atoms[8] )
    {
      std::istreambuf_iterator<char>::_Inc(_First);
      if ( std::istreambuf_iterator<char>::equal(_First, v6) )
        goto LABEL_79;
      if ( !_First->_Got )
      {
        v31 = _First->_Strbuf;
        if ( !_First->_Strbuf
          || ((v32 = *v31->_IGnext) == 0LL ? (v33 = 0) : (v33 = *v31->_IGcount),
              v33 <= 0 ? (v34 = v31->underflow(v31)) : (v34 = (unsigned __int8)*v32),
              v34 == -1) )
        {
          _First->_Strbuf = 0LL;
        }
        else
        {
          _First->_Val = v34;
        }
        _First->_Got = 1;
      }
      if ( _First->_Val == v133 )
        goto LABEL_78;
      if ( !_First->_Got )
      {
        v35 = _First->_Strbuf;
        if ( !_First->_Strbuf
          || ((v36 = *v35->_IGnext) == 0LL ? (v37 = 0) : (v37 = *v35->_IGcount),
              v37 <= 0 ? (v38 = v35->underflow(v35)) : (v38 = (unsigned __int8)*v36),
              v38 == -1) )
        {
          _First->_Strbuf = 0LL;
        }
        else
        {
          _First->_Val = v38;
        }
        _First->_Got = 1;
      }
      if ( _First->_Val == v132 )
LABEL_78:
        std::istreambuf_iterator<char>::_Inc(_First);
      else
LABEL_79:
        v117 = 1;
    }
  }
  v39 = &_Grouping._Bx._Buf[8];
  if ( *(_QWORD *)_Atoms >= 0x10uLL )
    v39 = *(char **)&_Grouping._Bx._Alias[8];
  v124 = v39;
  if ( (unsigned __int8)(*v39 - 1) <= 0x7Du )
  {
    if ( _Grouping._Myres )
      v40 = v10->do_thousands_sep(v10);
    else
      v40 = 0;
    v41 = 15LL;
    _Grouping._Bx._Ptr = (char *)15;
    *(_WORD *)&_Groups._Bx._Alias[8] = 0;
    _Groups._Myres = 1LL;
    v42 = std::istreambuf_iterator<char>::equal(_First, _Right);
    v43 = *(char **)&_Groups._Bx._Alias[8];
    if ( v42 )
    {
LABEL_141:
      while ( v25 )
      {
        v60 = *v39;
        if ( *v39 == 127 )
          break;
        if ( --v25 )
        {
          v61 = &_Groups._Bx._Buf[8];
          if ( v41 >= 0x10 )
            v61 = v43;
          if ( v60 != v61[v25] )
            goto LABEL_153;
        }
        if ( !v25 )
        {
          v62 = &_Groups._Bx._Buf[8];
          if ( v41 >= 0x10 )
            v62 = v43;
          if ( v60 < *v62 )
            goto LABEL_153;
        }
        if ( v39[1] > 0 )
          ++v39;
      }
      goto LABEL_154;
    }
    Ptr = (int)v120._Ptr;
    while ( 1 )
    {
      if ( !_First->_Got )
      {
        v45 = _First->_Strbuf;
        if ( !_First->_Strbuf
          || ((v46 = *v45->_IGnext) == 0LL ? (v47 = 0) : (v47 = *v45->_IGcount),
              v47 <= 0 ? (v48 = v45->underflow(v45)) : (v48 = (unsigned __int8)*v46),
              v48 == -1) )
        {
          _First->_Strbuf = 0LL;
        }
        else
        {
          _First->_Val = v48;
        }
        _First->_Got = 1;
      }
      v49 = &_Atoms[8];
      for ( i = _Atoms[8]; i && i != _First->_Val; i = *v49 )
        ++v49;
      v51 = v49 - &_Atoms[8];
      if ( v51 >= 0x16 )
      {
        v54 = &_Groups._Bx._Buf[8];
        if ( v41 >= 0x10 )
          v54 = v43;
        if ( !v54[v25] || !v40 )
          goto LABEL_136;
        if ( !_First->_Got )
        {
          v55 = _First->_Strbuf;
          if ( !_First->_Strbuf
            || ((v56 = *v55->_IGnext) == 0LL ? (v57 = 0) : (v57 = *v55->_IGcount),
                v57 <= 0 ? (v58 = v55->underflow(v55)) : (v58 = (unsigned __int8)*v56),
                v58 == -1) )
          {
            _First->_Strbuf = 0LL;
          }
          else
          {
            _First->_Val = v58;
          }
          _First->_Got = 1;
        }
        if ( _First->_Val != v40 )
        {
LABEL_136:
          LODWORD(v120._Ptr) = Ptr;
          v39 = v124;
          if ( v25 )
          {
            v59 = &_Groups._Bx._Buf[8];
            if ( v41 >= 0x10 )
              v59 = v43;
            if ( v59[v25] > 0 )
            {
              ++v25;
              goto LABEL_141;
            }
LABEL_153:
            v118 = 1;
          }
LABEL_154:
          if ( v41 >= 0x10 )
            operator delete(v43);
          v6 = _Right;
          LODWORD(v25) = v120._Ptr;
LABEL_182:
          v10 = v122;
          goto LABEL_183;
        }
        std::string::append((std::string *)&_Groups._Bx._Alias[8], 1uLL, 0);
        ++v25;
      }
      else
      {
        v117 = 1;
        if ( Ptr < 36 )
        {
          if ( v51 || Ptr )
          {
            *v24++ = `std::num_get<char,std::istreambuf_iterator<char>>::_Getffldx'::`2'::_Src[v51];
            ++Ptr;
          }
        }
        else
        {
          ++v119;
        }
        v52 = &_Groups._Bx._Buf[8];
        if ( v41 >= 0x10 )
          v52 = v43;
        if ( v52[v25] == 127 )
          goto LABEL_135;
        v53 = &_Groups._Bx._Buf[8];
        if ( v41 >= 0x10 )
          v53 = v43;
        ++v53[v25];
      }
      v43 = *(char **)&_Groups._Bx._Alias[8];
      v41 = (unsigned __int64)_Grouping._Bx._Ptr;
LABEL_135:
      std::istreambuf_iterator<char>::_Inc(_First);
      if ( std::istreambuf_iterator<char>::equal(_First, _Right) )
        goto LABEL_136;
    }
  }
  if ( !std::istreambuf_iterator<char>::equal(_First, v6) )
  {
    do
    {
      if ( !_First->_Got )
      {
        v63 = _First->_Strbuf;
        if ( !_First->_Strbuf
          || ((v64 = *v63->_IGnext) == 0LL ? (v65 = 0) : (v65 = *v63->_IGcount),
              v65 <= 0 ? (v66 = v63->underflow(v63)) : (v66 = (unsigned __int8)*v64),
              v66 == -1) )
        {
          _First->_Strbuf = 0LL;
        }
        else
        {
          _First->_Val = v66;
        }
        _First->_Got = 1;
      }
      v67 = &_Atoms[8];
      for ( j = _Atoms[8]; j && j != _First->_Val; j = *v67 )
        ++v67;
      v69 = v67 - &_Atoms[8];
      if ( v69 >= 0x16 )
        break;
      if ( (int)v25 < 36 )
      {
        if ( v69 || (_DWORD)v25 )
        {
          *v24++ = `std::num_get<char,std::istreambuf_iterator<char>>::_Getffldx'::`2'::_Src[v69];
          LODWORD(v25) = v25 + 1;
        }
      }
      else
      {
        ++v26;
      }
      v117 = 1;
      std::istreambuf_iterator<char>::_Inc(_First);
    }
    while ( !std::istreambuf_iterator<char>::equal(_First, v6) );
    v119 = v26;
    LODWORD(v120._Ptr) = v25;
    goto LABEL_182;
  }
LABEL_183:
  v70 = v117;
  if ( v117 && !(_DWORD)v25 )
    *v24++ = 48;
  if ( !std::istreambuf_iterator<char>::equal(_First, v6) )
  {
    if ( !_First->_Got )
    {
      v71 = _First->_Strbuf;
      if ( !_First->_Strbuf
        || ((v72 = *v71->_IGnext) == 0LL ? (v73 = 0) : (v73 = *v71->_IGcount),
            v73 <= 0 ? (v74 = v71->underflow(v71)) : (v74 = (unsigned __int8)*v72),
            v74 == -1) )
      {
        _First->_Strbuf = 0LL;
      }
      else
      {
        _First->_Val = v74;
      }
      _First->_Got = 1;
    }
    if ( _First->_Val == (unsigned __int8)v10->do_decimal_point(v10) )
    {
      *v24++ = *localeconv()->decimal_point;
      std::istreambuf_iterator<char>::_Inc(_First);
    }
  }
  if ( (_DWORD)v25 )
  {
    v80 = v119;
  }
  else
  {
    if ( !std::istreambuf_iterator<char>::equal(_First, v6) )
    {
      v75 = v119;
      do
      {
        if ( !_First->_Got )
        {
          v76 = _First->_Strbuf;
          if ( !_First->_Strbuf
            || ((v77 = *v76->_IGnext) == 0LL ? (v78 = 0) : (v78 = *v76->_IGcount),
                v78 <= 0 ? (v79 = v76->underflow(v76)) : (v79 = (unsigned __int8)*v77),
                v79 == -1) )
          {
            _First->_Strbuf = 0LL;
          }
          else
          {
            _First->_Val = v79;
          }
          _First->_Got = 1;
        }
        if ( _First->_Val != _Atoms[8] )
          break;
        --v75;
        v70 = 1;
        std::istreambuf_iterator<char>::_Inc(_First);
      }
      while ( !std::istreambuf_iterator<char>::equal(_First, v6) );
      v119 = v75;
      LODWORD(v25) = v120._Ptr;
    }
    v80 = v119;
    if ( v119 < 0 )
    {
      *v24++ = 48;
      v80 = ++v119;
    }
  }
  if ( !std::istreambuf_iterator<char>::equal(_First, v6) )
  {
    do
    {
      if ( !_First->_Got )
      {
        v81 = _First->_Strbuf;
        if ( !_First->_Strbuf
          || ((v82 = *v81->_IGnext) == 0LL ? (v83 = 0) : (v83 = *v81->_IGcount),
              v83 <= 0 ? (v84 = v81->underflow(v81)) : (v84 = (unsigned __int8)*v82),
              v84 == -1) )
        {
          _First->_Strbuf = 0LL;
        }
        else
        {
          _First->_Val = v84;
        }
        _First->_Got = 1;
      }
      v85 = &_Atoms[8];
      for ( k = _Atoms[8]; k && k != _First->_Val; k = *v85 )
        ++v85;
      v87 = v85 - &_Atoms[8];
      if ( v87 >= 0x16 )
        break;
      if ( (int)v25 < 36 )
      {
        *v24++ = `std::num_get<char,std::istreambuf_iterator<char>>::_Getffldx'::`2'::_Src[v87];
        LODWORD(v25) = v25 + 1;
      }
      v70 = 1;
      std::istreambuf_iterator<char>::_Inc(_First);
    }
    while ( !std::istreambuf_iterator<char>::equal(_First, v6) );
    v80 = v119;
  }
  if ( v70 && !std::istreambuf_iterator<char>::equal(_First, v6) )
  {
    if ( !_First->_Got )
    {
      v88 = _First->_Strbuf;
      if ( !_First->_Strbuf
        || ((v89 = *v88->_IGnext) == 0LL ? (v90 = 0) : (v90 = *v88->_IGcount),
            v90 <= 0 ? (v91 = v88->underflow(v88)) : (v91 = (unsigned __int8)*v89),
            v91 == -1) )
      {
        _First->_Strbuf = 0LL;
      }
      else
      {
        _First->_Val = v91;
      }
      _First->_Got = 1;
    }
    if ( _First->_Val == v135 )
      goto LABEL_272;
    if ( !_First->_Got )
    {
      v92 = _First->_Strbuf;
      if ( !_First->_Strbuf
        || ((v93 = *v92->_IGnext) == 0LL ? (v94 = 0) : (v94 = *v92->_IGcount),
            v94 <= 0 ? (v95 = v92->underflow(v92)) : (v95 = (unsigned __int8)*v93),
            v95 == -1) )
      {
        _First->_Strbuf = 0LL;
      }
      else
      {
        _First->_Val = v95;
      }
      _First->_Got = 1;
    }
    if ( _First->_Val == v134 )
    {
LABEL_272:
      *v24++ = 112;
      std::istreambuf_iterator<char>::_Inc(_First);
      v70 = 0;
      v96 = 0;
      if ( !std::istreambuf_iterator<char>::equal(_First, v6) )
      {
        if ( !_First->_Got )
        {
          v97 = _First->_Strbuf;
          if ( !_First->_Strbuf
            || ((v98 = *v97->_IGnext) == 0LL ? (v99 = 0) : (v99 = *v97->_IGcount),
                v99 <= 0 ? (v100 = v97->underflow(v97)) : (v100 = (unsigned __int8)*v98),
                v100 == -1) )
          {
            _First->_Strbuf = 0LL;
          }
          else
          {
            _First->_Val = v100;
          }
          _First->_Got = 1;
        }
        if ( _First->_Val == v131 )
        {
          *v24 = 43;
        }
        else
        {
          if ( !_First->_Got )
          {
            v101 = _First->_Strbuf;
            if ( !_First->_Strbuf
              || ((v102 = *v101->_IGnext) == 0LL ? (v103 = 0) : (v103 = *v101->_IGcount),
                  v103 <= 0 ? (v104 = v101->underflow(v101)) : (v104 = (unsigned __int8)*v102),
                  v104 == -1) )
            {
              _First->_Strbuf = 0LL;
            }
            else
            {
              _First->_Val = v104;
            }
            _First->_Got = 1;
          }
          if ( _First->_Val != v130 )
            goto LABEL_302;
          *v24 = 45;
        }
        ++v24;
        std::istreambuf_iterator<char>::_Inc(_First);
      }
LABEL_302:
      if ( !std::istreambuf_iterator<char>::equal(_First, v6) )
      {
        do
        {
          if ( !_First->_Got )
          {
            v105 = _First->_Strbuf;
            if ( !_First->_Strbuf
              || ((v106 = *v105->_IGnext) == 0LL ? (v107 = 0) : (v107 = *v105->_IGcount),
                  v107 <= 0 ? (v108 = v105->underflow(v105)) : (v108 = (unsigned __int8)*v106),
                  v108 == -1) )
            {
              _First->_Strbuf = 0LL;
            }
            else
            {
              _First->_Val = v108;
            }
            _First->_Got = 1;
          }
          if ( _First->_Val != _Atoms[8] )
            break;
          v70 = 1;
          std::istreambuf_iterator<char>::_Inc(_First);
        }
        while ( !std::istreambuf_iterator<char>::equal(_First, v6) );
        if ( v70 )
          *v24++ = 48;
      }
      if ( !std::istreambuf_iterator<char>::equal(_First, v6) )
      {
        do
        {
          if ( !_First->_Got )
          {
            v109 = _First->_Strbuf;
            if ( !_First->_Strbuf
              || ((v110 = *v109->_IGnext) == 0LL ? (v111 = 0) : (v111 = *v109->_IGcount),
                  v111 <= 0 ? (v112 = v109->underflow(v109)) : (v112 = (unsigned __int8)*v110),
                  v112 == -1) )
            {
              _First->_Strbuf = 0LL;
            }
            else
            {
              _First->_Val = v112;
            }
            _First->_Got = 1;
          }
          v113 = &_Atoms[8];
          for ( m = _Atoms[8]; m && m != _First->_Val; m = *v113 )
            ++v113;
          v115 = v113 - &_Atoms[8];
          if ( v115 >= 0x16 )
            break;
          if ( v96 < 8 )
          {
            *v24++ = `std::num_get<char,std::istreambuf_iterator<char>>::_Getffldx'::`2'::_Src[v115];
            ++v96;
          }
          v70 = 1;
          std::istreambuf_iterator<char>::_Inc(_First);
        }
        while ( !std::istreambuf_iterator<char>::equal(_First, v6) );
        v80 = v119;
      }
    }
  }
  if ( v118 || !v70 )
    v24 = v125;
  *v24 = 0;
  *v126 = v80;
  if ( *(_QWORD *)_Atoms >= 0x10uLL )
    operator delete(*(void **)&_Grouping._Bx._Alias[8]);
  return 0LL;
}
