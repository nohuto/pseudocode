/*
 * XREFs of ?_Getffld@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBAHPEADAEAV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@1AEAVios_base@2@PEAH@Z @ 0x1801010B8
 * Callers:
 *     ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEAM@Z @ 0x180103F60 (-do_get@-$num_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180103F60.c)
 *     ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEAN@Z @ 0x180104050 (-do_get@-$num_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180104050.c)
 *     ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEAO@Z @ 0x180104130 (-do_get@-$num_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180104130.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ?_Getffldx@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBAHPEADAEAV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@1AEAVios_base@2@PEAH@Z @ 0x180101B88 (-_Getffldx@-$num_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@AEBAHPEADAEAV-$i.c)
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
int __fastcall std::num_get<char,std::istreambuf_iterator<char>>::_Getffld(
        std::num_get<char,std::istreambuf_iterator<char> > *this,
        char *_Ac,
        std::istreambuf_iterator<char> *_First,
        std::istreambuf_iterator<char> *_Last,
        std::ios_base *_Iosbase,
        int *_Phexexp)
{
  std::istreambuf_iterator<char> *v6; // r15
  const std::locale *v10; // rax
  std::numpunct<char> *v11; // r14
  std::_Facet_base *v12; // rax
  char *v13; // rsi
  const std::locale *v14; // rax
  const std::ctype<char> *v15; // rdi
  std::_Facet_base *v16; // rax
  std::streambuf *Strbuf; // rcx
  char *v18; // r8
  int v19; // edx
  int v20; // eax
  std::streambuf *v21; // rcx
  char *v22; // r8
  int v23; // edx
  int v24; // eax
  char v25; // r12
  __int64 v26; // rdi
  char *v27; // r13
  char v28; // r12
  unsigned __int64 v29; // r15
  bool v30; // al
  char *v31; // r14
  int Ptr; // r13d
  std::streambuf *v33; // rcx
  char *v34; // r8
  int v35; // edx
  int v36; // eax
  char *v37; // rax
  char i; // cl
  unsigned __int64 v39; // rax
  char *v40; // rax
  char *v41; // rax
  char *v42; // rax
  std::streambuf *v43; // rcx
  char *v44; // r8
  int v45; // edx
  int v46; // eax
  char *v47; // rax
  char v48; // cl
  char *v49; // rax
  char *v50; // rax
  int v51; // r14d
  std::streambuf *v52; // rcx
  char *v53; // r8
  int v54; // edx
  int v55; // eax
  char *v56; // rax
  char j; // cl
  unsigned __int64 v58; // rax
  std::streambuf *v59; // rcx
  char *v60; // r8
  int v61; // edx
  int v62; // eax
  int v63; // edi
  std::streambuf *v64; // rcx
  char *v65; // r8
  int v66; // edx
  int v67; // eax
  int v68; // r14d
  std::streambuf *v69; // rcx
  char *v70; // r8
  int v71; // edx
  int v72; // eax
  char *v73; // rax
  char k; // cl
  unsigned __int64 v75; // rax
  std::streambuf *v76; // rcx
  char *v77; // r8
  int v78; // edx
  int v79; // eax
  std::streambuf *v80; // rcx
  char *v81; // r8
  int v82; // edx
  int v83; // eax
  int v84; // edi
  std::streambuf *v85; // rcx
  char *v86; // r8
  int v87; // edx
  int v88; // eax
  std::streambuf *v89; // rcx
  char *v90; // r8
  int v91; // edx
  int v92; // eax
  std::streambuf *v93; // rcx
  char *v94; // r8
  int v95; // edx
  int v96; // eax
  std::streambuf *v97; // rcx
  char *v98; // r8
  int v99; // edx
  int v100; // eax
  char *v101; // rax
  char m; // cl
  unsigned __int64 v103; // rax
  char v104; // [rsp+38h] [rbp-89h]
  char v105; // [rsp+39h] [rbp-88h]
  int v106; // [rsp+3Ch] [rbp-85h]
  std::locale v107; // [rsp+40h] [rbp-81h] BYREF
  std::istreambuf_iterator<char> *_Right; // [rsp+48h] [rbp-79h]
  std::numpunct<char> *v109; // [rsp+50h] [rbp-71h]
  std::locale result; // [rsp+58h] [rbp-69h] BYREF
  char *v111; // [rsp+60h] [rbp-61h]
  char *v112; // [rsp+68h] [rbp-59h]
  std::string _Groups; // [rsp+70h] [rbp-51h] BYREF
  std::string _Grouping; // [rsp+90h] [rbp-31h] BYREF
  char _Atoms[14]; // [rsp+B0h] [rbp-11h] BYREF
  char v116; // [rsp+C2h] [rbp+1h]
  char v117; // [rsp+C3h] [rbp+2h]
  char v118; // [rsp+C4h] [rbp+3h]
  char v119; // [rsp+C5h] [rbp+4h]

  _Groups._Bx._Ptr = (char *)-2LL;
  v6 = _Last;
  _Right = _Last;
  v112 = _Ac;
  if ( (_Iosbase->_Fmtfl & 0x3000) == 0x3000 )
    return std::num_get<char,std::istreambuf_iterator<char>>::_Getffldx(this, _Ac, _First, _Last, _Iosbase, _Phexexp);
  v10 = std::ios_base::getloc(_Iosbase, &result);
  v11 = (std::numpunct<char> *)std::use_facet<std::numpunct<char>>(v10);
  v109 = v11;
  if ( result._Ptr )
  {
    v12 = result._Ptr->_Decref(result._Ptr);
    if ( v12 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v12->~std::_Facet_base)(v12, 1LL);
  }
  std::numpunct<unsigned short>::grouping(v11, (std::string *)&_Grouping._Bx._Alias[8]);
  v13 = _Ac;
  v105 = 0;
  v14 = std::ios_base::getloc(_Iosbase, &v107);
  v15 = std::use_facet<std::ctype<char>>(v14);
  if ( v107._Ptr )
  {
    v16 = v107._Ptr->_Decref(v107._Ptr);
    if ( v16 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v16->~std::_Facet_base)(v16, 1LL);
  }
  v15->do_widen((std::ctype<char> *)v15, "0123456789-+Ee", "", &_Atoms[8]);
  if ( !std::istreambuf_iterator<char>::equal(_First, v6) )
  {
    if ( !_First->_Got )
    {
      Strbuf = _First->_Strbuf;
      if ( !_First->_Strbuf
        || ((v18 = *Strbuf->_IGnext) == 0LL ? (v19 = 0) : (v19 = *Strbuf->_IGcount),
            v19 <= 0 ? (v20 = Strbuf->underflow(Strbuf)) : (v20 = (unsigned __int8)*v18),
            v20 == -1) )
      {
        _First->_Strbuf = 0LL;
      }
      else
      {
        _First->_Val = v20;
      }
      _First->_Got = 1;
    }
    if ( _First->_Val == v117 )
    {
      *_Ac = 43;
LABEL_38:
      v13 = _Ac + 1;
      std::istreambuf_iterator<char>::_Inc(_First);
      goto LABEL_39;
    }
    if ( !_First->_Got )
    {
      v21 = _First->_Strbuf;
      if ( !_First->_Strbuf
        || ((v22 = *v21->_IGnext) == 0LL ? (v23 = 0) : (v23 = *v21->_IGcount),
            v23 <= 0 ? (v24 = v21->underflow(v21)) : (v24 = (unsigned __int8)*v22),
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
    if ( _First->_Val == v116 )
    {
      *_Ac = 45;
      goto LABEL_38;
    }
  }
LABEL_39:
  v25 = 0;
  v104 = 0;
  v26 = 0LL;
  LODWORD(v107._Ptr) = 0;
  v106 = 0;
  v27 = &_Grouping._Bx._Buf[8];
  if ( *(_QWORD *)_Atoms >= 0x10uLL )
    v27 = *(char **)&_Grouping._Bx._Alias[8];
  v111 = v27;
  if ( (unsigned __int8)(*v27 - 1) <= 0x7Du )
  {
    if ( _Grouping._Myres )
      v28 = v11->do_thousands_sep(v11);
    else
      v28 = 0;
    v29 = 15LL;
    _Grouping._Bx._Ptr = (char *)15;
    *(_WORD *)&_Groups._Bx._Alias[8] = 0;
    _Groups._Myres = 1LL;
    v30 = std::istreambuf_iterator<char>::equal(_First, _Right);
    v31 = *(char **)&_Groups._Bx._Alias[8];
    if ( v30 )
    {
LABEL_100:
      while ( v26 )
      {
        v48 = *v27;
        if ( *v27 == 127 )
          break;
        if ( --v26 )
        {
          v49 = &_Groups._Bx._Buf[8];
          if ( v29 >= 0x10 )
            v49 = v31;
          if ( v48 != v49[v26] )
            goto LABEL_112;
        }
        if ( !v26 )
        {
          v50 = &_Groups._Bx._Buf[8];
          if ( v29 >= 0x10 )
            v50 = v31;
          if ( v48 < *v50 )
            goto LABEL_112;
        }
        if ( v27[1] > 0 )
          ++v27;
      }
      goto LABEL_113;
    }
    Ptr = (int)v107._Ptr;
    while ( 1 )
    {
      if ( !_First->_Got )
      {
        v33 = _First->_Strbuf;
        if ( !_First->_Strbuf
          || ((v34 = *v33->_IGnext) == 0LL ? (v35 = 0) : (v35 = *v33->_IGcount),
              v35 <= 0 ? (v36 = v33->underflow(v33)) : (v36 = (unsigned __int8)*v34),
              v36 == -1) )
        {
          _First->_Strbuf = 0LL;
        }
        else
        {
          _First->_Val = v36;
        }
        _First->_Got = 1;
      }
      v37 = &_Atoms[8];
      for ( i = _Atoms[8]; i && i != _First->_Val; i = *v37 )
        ++v37;
      v39 = v37 - &_Atoms[8];
      if ( v39 >= 0xA )
      {
        v42 = &_Groups._Bx._Buf[8];
        if ( v29 >= 0x10 )
          v42 = v31;
        if ( !v42[v26] || !v28 )
          goto LABEL_95;
        if ( !_First->_Got )
        {
          v43 = _First->_Strbuf;
          if ( !_First->_Strbuf
            || ((v44 = *v43->_IGnext) == 0LL ? (v45 = 0) : (v45 = *v43->_IGcount),
                v45 <= 0 ? (v46 = v43->underflow(v43)) : (v46 = (unsigned __int8)*v44),
                v46 == -1) )
          {
            _First->_Strbuf = 0LL;
          }
          else
          {
            _First->_Val = v46;
          }
          _First->_Got = 1;
        }
        if ( _First->_Val != v28 )
        {
LABEL_95:
          LODWORD(v107._Ptr) = Ptr;
          v27 = v111;
          if ( v26 )
          {
            v47 = &_Groups._Bx._Buf[8];
            if ( v29 >= 0x10 )
              v47 = v31;
            if ( v47[v26] > 0 )
            {
              ++v26;
              goto LABEL_100;
            }
LABEL_112:
            v105 = 1;
          }
LABEL_113:
          if ( v29 >= 0x10 )
            operator delete(v31);
          v25 = v104;
          v6 = _Right;
          LODWORD(v26) = v107._Ptr;
LABEL_142:
          v11 = v109;
          if ( v25 && !(_DWORD)v26 )
            *v13++ = 48;
          goto LABEL_145;
        }
        std::string::append((std::string *)&_Groups._Bx._Alias[8], 1uLL, 0);
        ++v26;
      }
      else
      {
        v104 = 1;
        if ( Ptr < 36 )
        {
          if ( v39 || Ptr )
          {
            *v13++ = `std::num_get<char,std::istreambuf_iterator<char>>::_Getffld'::`2'::_Src[v39];
            ++Ptr;
          }
        }
        else
        {
          ++v106;
        }
        v40 = &_Groups._Bx._Buf[8];
        if ( v29 >= 0x10 )
          v40 = v31;
        if ( v40[v26] == 127 )
          goto LABEL_94;
        v41 = &_Groups._Bx._Buf[8];
        if ( v29 >= 0x10 )
          v41 = v31;
        ++v41[v26];
      }
      v31 = *(char **)&_Groups._Bx._Alias[8];
      v29 = (unsigned __int64)_Grouping._Bx._Ptr;
LABEL_94:
      std::istreambuf_iterator<char>::_Inc(_First);
      if ( std::istreambuf_iterator<char>::equal(_First, _Right) )
        goto LABEL_95;
    }
  }
  if ( !std::istreambuf_iterator<char>::equal(_First, v6) )
  {
    v51 = 0;
    do
    {
      if ( !_First->_Got )
      {
        v52 = _First->_Strbuf;
        if ( !_First->_Strbuf
          || ((v53 = *v52->_IGnext) == 0LL ? (v54 = 0) : (v54 = *v52->_IGcount),
              v54 <= 0 ? (v55 = v52->underflow(v52)) : (v55 = (unsigned __int8)*v53),
              v55 == -1) )
        {
          _First->_Strbuf = 0LL;
        }
        else
        {
          _First->_Val = v55;
        }
        _First->_Got = 1;
      }
      v56 = &_Atoms[8];
      for ( j = _Atoms[8]; j && j != _First->_Val; j = *v56 )
        ++v56;
      v58 = v56 - &_Atoms[8];
      if ( v58 >= 0xA )
        break;
      if ( (int)v26 < 36 )
      {
        if ( v58 || (_DWORD)v26 )
        {
          *v13++ = `std::num_get<char,std::istreambuf_iterator<char>>::_Getffld'::`2'::_Src[v58];
          LODWORD(v26) = v26 + 1;
        }
      }
      else
      {
        ++v51;
      }
      v25 = 1;
      std::istreambuf_iterator<char>::_Inc(_First);
    }
    while ( !std::istreambuf_iterator<char>::equal(_First, v6) );
    v106 = v51;
    LODWORD(v107._Ptr) = v26;
    goto LABEL_142;
  }
LABEL_145:
  if ( !std::istreambuf_iterator<char>::equal(_First, v6) )
  {
    if ( !_First->_Got )
    {
      v59 = _First->_Strbuf;
      if ( !_First->_Strbuf
        || ((v60 = *v59->_IGnext) == 0LL ? (v61 = 0) : (v61 = *v59->_IGcount),
            v61 <= 0 ? (v62 = v59->underflow(v59)) : (v62 = (unsigned __int8)*v60),
            v62 == -1) )
      {
        _First->_Strbuf = 0LL;
      }
      else
      {
        _First->_Val = v62;
      }
      _First->_Got = 1;
    }
    if ( _First->_Val == (unsigned __int8)v11->do_decimal_point(v11) )
    {
      *v13++ = *localeconv()->decimal_point;
      std::istreambuf_iterator<char>::_Inc(_First);
    }
  }
  if ( (_DWORD)v26 )
  {
    v68 = v106;
  }
  else
  {
    if ( !std::istreambuf_iterator<char>::equal(_First, v6) )
    {
      v63 = v106;
      do
      {
        if ( !_First->_Got )
        {
          v64 = _First->_Strbuf;
          if ( !_First->_Strbuf
            || ((v65 = *v64->_IGnext) == 0LL ? (v66 = 0) : (v66 = *v64->_IGcount),
                v66 <= 0 ? (v67 = v64->underflow(v64)) : (v67 = (unsigned __int8)*v65),
                v67 == -1) )
          {
            _First->_Strbuf = 0LL;
          }
          else
          {
            _First->_Val = v67;
          }
          _First->_Got = 1;
        }
        if ( _First->_Val != _Atoms[8] )
          break;
        --v63;
        v25 = 1;
        std::istreambuf_iterator<char>::_Inc(_First);
      }
      while ( !std::istreambuf_iterator<char>::equal(_First, v6) );
      v106 = v63;
      LODWORD(v26) = v107._Ptr;
    }
    v68 = v106;
    if ( v106 < 0 )
    {
      *v13++ = 48;
      v68 = ++v106;
    }
  }
  if ( !std::istreambuf_iterator<char>::equal(_First, v6) )
  {
    do
    {
      if ( !_First->_Got )
      {
        v69 = _First->_Strbuf;
        if ( !_First->_Strbuf
          || ((v70 = *v69->_IGnext) == 0LL ? (v71 = 0) : (v71 = *v69->_IGcount),
              v71 <= 0 ? (v72 = v69->underflow(v69)) : (v72 = (unsigned __int8)*v70),
              v72 == -1) )
        {
          _First->_Strbuf = 0LL;
        }
        else
        {
          _First->_Val = v72;
        }
        _First->_Got = 1;
      }
      v73 = &_Atoms[8];
      for ( k = _Atoms[8]; k && k != _First->_Val; k = *v73 )
        ++v73;
      v75 = v73 - &_Atoms[8];
      if ( v75 >= 0xA )
        break;
      if ( (int)v26 < 36 )
      {
        *v13++ = `std::num_get<char,std::istreambuf_iterator<char>>::_Getffld'::`2'::_Src[v75];
        LODWORD(v26) = v26 + 1;
      }
      v25 = 1;
      std::istreambuf_iterator<char>::_Inc(_First);
    }
    while ( !std::istreambuf_iterator<char>::equal(_First, v6) );
    v68 = v106;
  }
  if ( v25 && !std::istreambuf_iterator<char>::equal(_First, v6) )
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
    if ( _First->_Val == v119 )
      goto LABEL_231;
    if ( !_First->_Got )
    {
      v80 = _First->_Strbuf;
      if ( !_First->_Strbuf
        || ((v81 = *v80->_IGnext) == 0LL ? (v82 = 0) : (v82 = *v80->_IGcount),
            v82 <= 0 ? (v83 = v80->underflow(v80)) : (v83 = (unsigned __int8)*v81),
            v83 == -1) )
      {
        _First->_Strbuf = 0LL;
      }
      else
      {
        _First->_Val = v83;
      }
      _First->_Got = 1;
    }
    if ( _First->_Val == v118 )
    {
LABEL_231:
      *v13++ = 101;
      std::istreambuf_iterator<char>::_Inc(_First);
      v25 = 0;
      v84 = 0;
      if ( !std::istreambuf_iterator<char>::equal(_First, v6) )
      {
        if ( !_First->_Got )
        {
          v85 = _First->_Strbuf;
          if ( !_First->_Strbuf
            || ((v86 = *v85->_IGnext) == 0LL ? (v87 = 0) : (v87 = *v85->_IGcount),
                v87 <= 0 ? (v88 = v85->underflow(v85)) : (v88 = (unsigned __int8)*v86),
                v88 == -1) )
          {
            _First->_Strbuf = 0LL;
          }
          else
          {
            _First->_Val = v88;
          }
          _First->_Got = 1;
        }
        if ( _First->_Val == v117 )
        {
          *v13 = 43;
        }
        else
        {
          if ( !_First->_Got )
          {
            v89 = _First->_Strbuf;
            if ( !_First->_Strbuf
              || ((v90 = *v89->_IGnext) == 0LL ? (v91 = 0) : (v91 = *v89->_IGcount),
                  v91 <= 0 ? (v92 = v89->underflow(v89)) : (v92 = (unsigned __int8)*v90),
                  v92 == -1) )
            {
              _First->_Strbuf = 0LL;
            }
            else
            {
              _First->_Val = v92;
            }
            _First->_Got = 1;
          }
          if ( _First->_Val != v116 )
            goto LABEL_261;
          *v13 = 45;
        }
        ++v13;
        std::istreambuf_iterator<char>::_Inc(_First);
      }
LABEL_261:
      if ( !std::istreambuf_iterator<char>::equal(_First, v6) )
      {
        do
        {
          if ( !_First->_Got )
          {
            v93 = _First->_Strbuf;
            if ( !_First->_Strbuf
              || ((v94 = *v93->_IGnext) == 0LL ? (v95 = 0) : (v95 = *v93->_IGcount),
                  v95 <= 0 ? (v96 = v93->underflow(v93)) : (v96 = (unsigned __int8)*v94),
                  v96 == -1) )
            {
              _First->_Strbuf = 0LL;
            }
            else
            {
              _First->_Val = v96;
            }
            _First->_Got = 1;
          }
          if ( _First->_Val != _Atoms[8] )
            break;
          v25 = 1;
          std::istreambuf_iterator<char>::_Inc(_First);
        }
        while ( !std::istreambuf_iterator<char>::equal(_First, v6) );
        if ( v25 )
          *v13++ = 48;
      }
      if ( !std::istreambuf_iterator<char>::equal(_First, v6) )
      {
        do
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
          v101 = &_Atoms[8];
          for ( m = _Atoms[8]; m && m != _First->_Val; m = *v101 )
            ++v101;
          v103 = v101 - &_Atoms[8];
          if ( v103 >= 0xA )
            break;
          if ( v84 < 8 )
          {
            *v13++ = `std::num_get<char,std::istreambuf_iterator<char>>::_Getffld'::`2'::_Src[v103];
            ++v84;
          }
          v25 = 1;
          std::istreambuf_iterator<char>::_Inc(_First);
        }
        while ( !std::istreambuf_iterator<char>::equal(_First, v6) );
        v68 = v106;
      }
    }
  }
  if ( v105 || !v25 )
    v13 = v112;
  *v13 = 0;
  if ( *(_QWORD *)_Atoms >= 0x10uLL )
    operator delete(*(void **)&_Grouping._Bx._Alias[8]);
  return v68;
}
