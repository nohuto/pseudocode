/*
 * XREFs of ?_Putmfld@?$money_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@_NAEAVios_base@2@G1V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z @ 0x180110188
 * Callers:
 *     ?do_put@?$money_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@_NAEAVios_base@2@GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180115B80 (-do_put@-$money_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-AV-$ostreamb.c)
 *     ?do_put@?$money_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@_NAEAVios_base@2@GO@Z @ 0x180115DB0 (-do_put@-$money_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA_ea_180115DB0.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x18001C844 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ??$use_facet@V?$moneypunct@G$00@std@@@std@@YAAEBV?$moneypunct@G$00@0@AEBVlocale@0@@Z @ 0x180106E84 (--$use_facet@V-$moneypunct@G$00@std@@@std@@YAAEBV-$moneypunct@G$00@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$moneypunct@G$0A@@std@@@std@@YAAEBV?$moneypunct@G$0A@@0@AEBVlocale@0@@Z @ 0x180106FC0 (--$use_facet@V-$moneypunct@G$0A@@std@@@std@@YAAEBV-$moneypunct@G$0A@@0@AEBVlocale@0@@Z.c)
 *     ?falsename@?$numpunct@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180111814 (-falsename@-$numpunct@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@XZ.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180117778 (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     ?negative_sign@?$_Mpunct@D@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1801178F0 (-negative_sign@-$_Mpunct@D@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2.c)
 *     ?truename@?$numpunct@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180117914 (-truename@-$numpunct@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@2.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??4?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z @ 0x180270094 (--4-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@QEAAAEAV01@G@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z @ 0x180277B34 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z.c)
 */

// Hidden C++ exception states: #wind=6
std::ostreambuf_iterator<unsigned short> *__fastcall std::money_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Putmfld(
        std::money_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *this,
        std::ostreambuf_iterator<unsigned short> *result,
        std::_String_val<std::_Simple_types<char> >::_Bxty *_Dest,
        bool _Intl,
        std::ios_base *_Iosbase,
        wchar_t _Fill,
        bool _Neg,
        std::wstring *_Val,
        wchar_t _E0)
{
  std::_String_val<std::_Simple_types<char> >::_Bxty *v9; // r15
  std::ios_base *v10; // rsi
  std::wstring *v11; // rdi
  const std::locale *v12; // rax
  std::numpunct<char> *v13; // r12
  std::locale::_Locimp *Ptr; // rcx
  const std::locale *v15; // rax
  std::_Facet_base *v16; // rax
  unsigned int v17; // r14d
  unsigned __int64 v18; // r13
  std::string *v19; // rax
  std::string *v20; // rax
  wchar_t v21; // r14
  std::string *v22; // rbx
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // rax
  std::string *v25; // rax
  std::numpunct<char>_vtbl *v26; // rax
  std::wstring *v27; // rax
  __int64 v28; // r8
  std::wstring *v29; // rbx
  std::wstring *v30; // rbx
  unsigned __int64 v31; // rax
  unsigned __int64 i; // rdx
  char v33; // cl
  unsigned __int64 v34; // rcx
  __int64 Wide; // r14
  unsigned __int64 v36; // r14
  int v37; // ebx
  std::_String_val<std::_Simple_types<char> >::_Bxty Bx; // xmm0
  __int64 v39; // r13
  char v40; // al
  __int64 v41; // rbx
  wchar_t *v42; // rbx
  std::_String_val<std::_Simple_types<char> >::_Bxty v43; // xmm0
  unsigned __int64 v44; // rsi
  unsigned __int64 v45; // rsi
  wchar_t v46; // ax
  __int64 v47; // rbx
  wchar_t v48; // r15
  wchar_t *v49; // rbx
  unsigned __int64 v50; // rsi
  wchar_t *v51; // rbx
  std::_String_val<std::_Simple_types<char> >::_Bxty v52; // xmm0
  unsigned __int64 v53; // rsi
  wchar_t v54; // ax
  std::wstring *v55; // rcx
  __int64 v56; // rsi
  wchar_t *v57; // rbx
  std::wstring *v58; // rax
  std::wstring *v59; // rbx
  unsigned __int64 Mysize; // rsi
  wchar_t v61; // si
  std::wstring *v62; // rbx
  wchar_t *v63; // rbx
  unsigned __int64 v64; // rsi
  std::_String_val<std::_Simple_types<char> >::_Bxty v65; // xmm0
  std::ostreambuf_iterator<unsigned short> *v66; // rbx
  int v68; // [rsp+2Ch] [rbp-DCh] BYREF
  int v69; // [rsp+30h] [rbp-D8h]
  int v70; // [rsp+34h] [rbp-D4h]
  __int64 v71; // [rsp+38h] [rbp-D0h]
  std::wstring *v72; // [rsp+40h] [rbp-C8h]
  std::ostreambuf_iterator<unsigned short> *v73; // [rsp+48h] [rbp-C0h]
  std::ios_base *v74; // [rsp+50h] [rbp-B8h]
  std::locale resulta; // [rsp+58h] [rbp-B0h] BYREF
  std::locale v76; // [rsp+60h] [rbp-A8h] BYREF
  std::ostreambuf_iterator<unsigned short> *v77; // [rsp+68h] [rbp-A0h]
  __int64 v78; // [rsp+70h] [rbp-98h]
  std::wstring *v79; // [rsp+78h] [rbp-90h]
  std::string v80; // [rsp+88h] [rbp-80h] BYREF
  std::wstring v81; // [rsp+A8h] [rbp-60h] BYREF
  std::wstring v82; // [rsp+C8h] [rbp-40h] BYREF
  std::string v83; // [rsp+E8h] [rbp-20h] BYREF

  v78 = -2LL;
  v9 = _Dest;
  v73 = (std::ostreambuf_iterator<unsigned short> *)_Dest;
  v77 = result;
  v10 = _Iosbase;
  v74 = _Iosbase;
  v11 = _Val;
  v72 = _Val;
  v79 = _Val;
  LOWORD(v69) = _E0;
  if ( _Intl )
  {
    v12 = std::ios_base::getloc(_Iosbase, &resulta);
    v13 = (std::numpunct<char> *)std::use_facet<std::moneypunct<unsigned short,1>>(v12);
    Ptr = resulta._Ptr;
  }
  else
  {
    v15 = std::ios_base::getloc(_Iosbase, &v76);
    v13 = (std::numpunct<char> *)std::use_facet<std::moneypunct<unsigned short,0>>(v15);
    Ptr = v76._Ptr;
  }
  if ( Ptr )
  {
    v16 = Ptr->_Decref(Ptr);
    if ( v16 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v16->~std::_Facet_base)(v16, 1LL);
  }
  std::numpunct<unsigned short>::grouping(v13, &v83);
  v17 = abs32(((__int64 (__fastcall *)(std::numpunct<char> *))v13->__vftable[1]._Incref)(v13));
  LODWORD(v71) = v17;
  v18 = v17;
  if ( _Val->_Mysize > v17 )
  {
    v19 = &v83;
    if ( v83._Myres >= 0x10 )
      v19 = (std::string *)v83._Bx._Ptr;
    if ( v19->_Bx._Buf[0] != 127 )
    {
      v20 = &v83;
      if ( v83._Myres >= 0x10 )
        v20 = (std::string *)v83._Bx._Ptr;
      if ( v20->_Bx._Buf[0] > 0 )
      {
        v21 = ((__int64 (__fastcall *)(std::numpunct<char> *))v13->do_thousands_sep)(v13);
        v22 = &v83;
        if ( v83._Myres >= 0x10 )
          v22 = (std::string *)v83._Bx._Ptr;
        v23 = _Val->_Mysize - v18;
        if ( v22->_Bx._Buf[0] != 127 )
        {
          do
          {
            if ( v22->_Bx._Buf[0] <= 0 )
              break;
            v24 = v22->_Bx._Buf[0];
            if ( v24 >= v23 )
              break;
            v23 -= v24;
            std::wstring::insert(_Val, v23, 1uLL, v21);
            v25 = (std::string *)&v22->_Bx._Buf[1];
            if ( v22->_Bx._Buf[1] <= 0 )
              v25 = v22;
            v22 = v25;
          }
          while ( v25->_Bx._Buf[0] != 127 );
          v9 = (std::_String_val<std::_Simple_types<char> >::_Bxty *)v73;
        }
        v17 = v71;
        v10 = v74;
      }
    }
  }
  else
  {
    std::wstring::insert(_Val, 0LL, v17 - _Val->_Mysize + 1, _E0);
  }
  v81._Myres = 7LL;
  v81._Mysize = 0LL;
  v81._Bx._Buf[0] = 0;
  v26 = v13->__vftable;
  if ( _Neg )
  {
    ((void (__fastcall *)(std::numpunct<char> *, int *))v26[1].do_decimal_point)(v13, &v68);
    v27 = (std::wstring *)std::_Mpunct<char>::negative_sign((std::_Mpunct<char> *)v13, &v80);
  }
  else
  {
    ((void (__fastcall *)(std::numpunct<char> *, int *))v26[1]._Decref)(v13, &v68);
    v27 = std::numpunct<wchar_t>::truename((std::numpunct<unsigned short> *)v13, (std::wstring *)&v80);
  }
  v29 = v27;
  if ( &v81 != v27 )
  {
    if ( v81._Myres >= 8 )
      operator delete(v81._Bx._Ptr);
    v81._Myres = 7LL;
    v81._Mysize = 0LL;
    v81._Bx._Buf[0] = 0;
    std::wstring::_Assign_rv(&v81, v29);
  }
  if ( v80._Myres >= 8 )
    operator delete(v80._Bx._Ptr);
  v82._Myres = 7LL;
  v82._Mysize = 0LL;
  v82._Bx._Buf[0] = 0;
  if ( (v10->_Fmtfl & 8) != 0 )
  {
    v30 = std::numpunct<unsigned short>::falsename((std::numpunct<unsigned short> *)v13, (std::wstring *)&v80);
    if ( &v82 != v30 )
    {
      if ( v82._Myres >= 8 )
        operator delete(v82._Bx._Ptr);
      v82._Myres = 7LL;
      v82._Mysize = 0LL;
      v82._Bx._Buf[0] = 0;
      std::wstring::_Assign_rv(&v82, v30);
    }
    if ( v80._Myres >= 8 )
      operator delete(v80._Bx._Ptr);
  }
  LOBYTE(v28) = 0;
  v31 = 0LL;
  for ( i = 0LL; i < 4; ++i )
  {
    v33 = *((_BYTE *)&v68 + i);
    switch ( v33 )
    {
      case ' ':
        ++v31;
        break;
      case '$':
        v31 += v82._Mysize;
        continue;
      case '+':
        v31 += v81._Mysize;
        continue;
      case 'v':
        if ( _Val->_Mysize > v18 )
          v34 = 0LL;
        else
          v34 = v18 - _Val->_Mysize + 1;
        v31 += _Val->_Mysize + (v17 != 0) + v34;
        continue;
      case 'x':
        break;
      default:
        continue;
    }
    v28 = (unsigned __int8)v28;
    if ( i != 3 )
      v28 = 1LL;
  }
  Wide = v10->_Wide;
  if ( Wide <= 0 || Wide <= v31 )
    v36 = 0LL;
  else
    v36 = Wide - v31;
  v37 = v10->_Fmtfl & 0x1C0;
  v70 = v37;
  if ( v37 != 64 && (v37 != 256 || !(_BYTE)v28) )
  {
    Bx = *v9;
    v80._Bx = *v9;
    if ( v36 )
    {
      do
      {
        std::ostreambuf_iterator<unsigned short>::operator=((std::ostreambuf_iterator<unsigned short> *)&v80, _Fill);
        --v36;
      }
      while ( v36 );
      Bx = v80._Bx;
      v11 = v72;
    }
    *v9 = Bx;
    v36 = 0LL;
  }
  v39 = 0LL;
  while ( 2 )
  {
    v40 = *((_BYTE *)&v68 + v39);
    switch ( v40 )
    {
      case ' ':
        v80._Bx = *v9;
        v61 = _Fill;
        std::ostreambuf_iterator<unsigned short>::operator=((std::ostreambuf_iterator<unsigned short> *)&v80, _Fill);
        *v9 = v80._Bx;
LABEL_118:
        if ( v37 != 256 )
          break;
        v43 = *v9;
        v80._Bx = *v9;
        if ( v36 )
        {
          do
          {
            std::ostreambuf_iterator<unsigned short>::operator=((std::ostreambuf_iterator<unsigned short> *)&v80, v61);
            --v36;
          }
          while ( v36 );
          v43 = v80._Bx;
          v37 = v70;
        }
        v36 = 0LL;
        goto LABEL_123;
      case '$':
        v59 = &v82;
        if ( v82._Myres >= 8 )
          v59 = (std::wstring *)v82._Bx._Ptr;
        v43 = *v9;
        v80._Bx = *v9;
        Mysize = v82._Mysize;
        if ( !v82._Mysize )
          goto LABEL_83;
        do
        {
          std::ostreambuf_iterator<unsigned short>::operator=(
            (std::ostreambuf_iterator<unsigned short> *)&v80,
            v59->_Bx._Buf[0]);
          v59 = (std::wstring *)((char *)v59 + 2);
          --Mysize;
        }
        while ( Mysize );
        goto LABEL_82;
      case '+':
        if ( !v81._Mysize )
          break;
        v58 = &v81;
        if ( v81._Myres >= 8 )
          v58 = (std::wstring *)v81._Bx._Ptr;
        v80._Bx = *v9;
        std::ostreambuf_iterator<unsigned short>::operator=(
          (std::ostreambuf_iterator<unsigned short> *)&v80,
          v58->_Bx._Buf[0]);
        v43 = v80._Bx;
        goto LABEL_123;
      case 'v':
        v41 = (unsigned int)v71;
        if ( (_DWORD)v71 )
        {
          v45 = v11->_Mysize;
          if ( v45 > (unsigned int)v71 )
          {
            if ( v11->_Myres < 8 )
              v51 = (wchar_t *)v11;
            else
              v51 = v11->_Bx._Ptr;
            v52 = *v9;
            v80._Bx = *v9;
            v53 = v45 - (unsigned int)v71;
            if ( v53 )
            {
              do
              {
                std::ostreambuf_iterator<unsigned short>::operator=(
                  (std::ostreambuf_iterator<unsigned short> *)&v80,
                  *v51++);
                --v53;
              }
              while ( v53 );
              v52 = v80._Bx;
              v11 = v72;
              v9 = (std::_String_val<std::_Simple_types<char> >::_Bxty *)v73;
            }
            *v9 = v52;
            v54 = ((__int64 (__fastcall *)(std::numpunct<char> *, unsigned __int64, __int64))v13->do_decimal_point)(
                    v13,
                    i,
                    v28);
            std::ostreambuf_iterator<unsigned short>::operator=((std::ostreambuf_iterator<unsigned short> *)v9, v54);
            if ( v11->_Myres < 8 )
              v55 = v11;
            else
              v55 = (std::wstring *)v11->_Bx._Ptr;
            v56 = (unsigned int)v71;
            v57 = &v55->_Bx._Buf[v11->_Mysize - (unsigned int)v71];
            v43 = *v9;
            v80._Bx = *v9;
            if ( !(_DWORD)v71 )
              goto LABEL_83;
            do
            {
              std::ostreambuf_iterator<unsigned short>::operator=(
                (std::ostreambuf_iterator<unsigned short> *)&v80,
                *v57++);
              --v56;
            }
            while ( v56 );
          }
          else
          {
            std::ostreambuf_iterator<unsigned short>::operator=((std::ostreambuf_iterator<unsigned short> *)v9, v69);
            v46 = ((__int64 (__fastcall *)(std::numpunct<char> *))v13->do_decimal_point)(v13);
            std::ostreambuf_iterator<unsigned short>::operator=((std::ostreambuf_iterator<unsigned short> *)v9, v46);
            v43 = *v9;
            v80._Bx = *v9;
            v47 = v41 - v11->_Mysize;
            if ( v47 )
            {
              v48 = v69;
              do
              {
                std::ostreambuf_iterator<unsigned short>::operator=(
                  (std::ostreambuf_iterator<unsigned short> *)&v80,
                  v48);
                --v47;
              }
              while ( v47 );
              v43 = v80._Bx;
              v11 = v72;
              v9 = (std::_String_val<std::_Simple_types<char> >::_Bxty *)v73;
            }
            *v9 = v43;
            if ( v11->_Myres < 8 )
              v49 = (wchar_t *)v11;
            else
              v49 = v11->_Bx._Ptr;
            v80._Bx = v43;
            v50 = v11->_Mysize;
            if ( !v50 )
              goto LABEL_83;
            do
            {
              std::ostreambuf_iterator<unsigned short>::operator=(
                (std::ostreambuf_iterator<unsigned short> *)&v80,
                *v49++);
              --v50;
            }
            while ( v50 );
          }
        }
        else
        {
          if ( v11->_Myres < 8 )
            v42 = (wchar_t *)v11;
          else
            v42 = v11->_Bx._Ptr;
          v43 = *v9;
          v80._Bx = *v9;
          v44 = v11->_Mysize;
          if ( !v44 )
            goto LABEL_83;
          do
          {
            std::ostreambuf_iterator<unsigned short>::operator=(
              (std::ostreambuf_iterator<unsigned short> *)&v80,
              *v42++);
            --v44;
          }
          while ( v44 );
        }
LABEL_82:
        v43 = v80._Bx;
        v11 = v72;
        v9 = (std::_String_val<std::_Simple_types<char> >::_Bxty *)v73;
LABEL_83:
        v37 = v70;
LABEL_123:
        *v9 = v43;
        break;
      case 'x':
        v61 = _Fill;
        goto LABEL_118;
    }
    if ( (unsigned __int64)++v39 < 4 )
      continue;
    break;
  }
  if ( v81._Mysize > 1 )
  {
    v62 = &v81;
    if ( v81._Myres >= 8 )
      v62 = (std::wstring *)v81._Bx._Ptr;
    v63 = &v62->_Bx._Buf[1];
    v80._Bx = *v9;
    v64 = v81._Mysize - 1;
    do
    {
      std::ostreambuf_iterator<unsigned short>::operator=((std::ostreambuf_iterator<unsigned short> *)&v80, *v63++);
      --v64;
    }
    while ( v64 );
    *v9 = v80._Bx;
  }
  v74->_Wide = 0LL;
  v65 = *v9;
  v80._Bx = *v9;
  if ( v36 )
  {
    do
    {
      std::ostreambuf_iterator<unsigned short>::operator=((std::ostreambuf_iterator<unsigned short> *)&v80, _Fill);
      --v36;
    }
    while ( v36 );
    v65 = v80._Bx;
  }
  v66 = v77;
  *v77 = (std::ostreambuf_iterator<unsigned short>)v65;
  if ( v82._Myres >= 8 )
    operator delete(v82._Bx._Ptr);
  v82._Myres = 7LL;
  v82._Mysize = 0LL;
  v82._Bx._Buf[0] = 0;
  if ( v81._Myres >= 8 )
    operator delete(v81._Bx._Ptr);
  v81._Myres = 7LL;
  v81._Mysize = 0LL;
  v81._Bx._Buf[0] = 0;
  if ( v83._Myres >= 0x10 )
    operator delete(v83._Bx._Ptr);
  v83._Myres = 15LL;
  v83._Mysize = 0LL;
  v83._Bx._Buf[0] = 0;
  if ( v11->_Myres >= 8 )
    operator delete(v11->_Bx._Ptr);
  v11->_Myres = 7LL;
  v11->_Mysize = 0LL;
  v11->_Bx._Buf[0] = 0;
  return v66;
}
