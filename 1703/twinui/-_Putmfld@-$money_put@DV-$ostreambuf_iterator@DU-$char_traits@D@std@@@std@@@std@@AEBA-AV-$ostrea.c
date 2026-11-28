/*
 * XREFs of ?_Putmfld@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@D1V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@D@Z @ 0x18011AB6C
 * Callers:
 *     ?do_put@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@DAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z @ 0x18011C800 (-do_put@-$money_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$ostreamb.c)
 *     ?do_put@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@DO@Z @ 0x18011CA10 (-do_put@-$money_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA_ea_18011CA10.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ??4?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@QEAAAEAV01@D@Z @ 0x180100890 (--4-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@QEAAAEAV01@D@Z.c)
 *     ?falsename@?$numpunct@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180111814 (-falsename@-$numpunct@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@XZ.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180117778 (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     ?negative_sign@?$_Mpunct@D@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1801178F0 (-negative_sign@-$_Mpunct@D@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2.c)
 *     ?truename@?$numpunct@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180117914 (-truename@-$numpunct@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@2.c)
 *     ??$use_facet@V?$moneypunct@D$00@std@@@std@@YAAEBV?$moneypunct@D$00@0@AEBVlocale@0@@Z @ 0x1801180C0 (--$use_facet@V-$moneypunct@D$00@std@@@std@@YAAEBV-$moneypunct@D$00@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$moneypunct@D$0A@@std@@@std@@YAAEBV?$moneypunct@D$0A@@0@AEBVlocale@0@@Z @ 0x1801181FC (--$use_facet@V-$moneypunct@D$0A@@std@@@std@@YAAEBV-$moneypunct@D$0A@@0@AEBVlocale@0@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18026C210 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z @ 0x1802CE834 (-insert@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z.c)
 */

// Hidden C++ exception states: #wind=6
std::ostreambuf_iterator<char> *__fastcall std::money_put<char,std::ostreambuf_iterator<char>>::_Putmfld(
        std::money_put<char,std::ostreambuf_iterator<char> > *this,
        std::ostreambuf_iterator<char> *result,
        std::ostreambuf_iterator<char> *_Dest,
        bool _Intl,
        std::ios_base *_Iosbase,
        unsigned __int8 _Fill,
        bool _Neg,
        std::string *_Val,
        char _E0)
{
  std::ostreambuf_iterator<char> *v9; // r15
  std::ios_base *v10; // rbx
  std::string *v11; // rdi
  const std::locale *v12; // rax
  std::numpunct<char> *v13; // r12
  std::locale::_Locimp *Ptr; // rcx
  const std::locale *v15; // rax
  std::_Facet_base *v16; // rax
  unsigned int v17; // esi
  unsigned __int64 v18; // r13
  char *v19; // rax
  char *v20; // rax
  char v21; // r14
  char *v22; // rbx
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // rax
  char *v25; // rax
  std::numpunct<char>_vtbl *v26; // rax
  std::string *v27; // rax
  unsigned __int64 v28; // rdx
  __int64 v29; // r9
  std::string *v30; // rax
  unsigned __int64 v31; // rax
  unsigned __int64 i; // r8
  char v33; // cl
  unsigned __int64 Mysize; // rdx
  __int64 v35; // rcx
  __int64 Wide; // r14
  unsigned __int64 v37; // r14
  int v38; // ebx
  std::_String_val<std::_Simple_types<char> >::_Bxty v39; // xmm0
  unsigned __int64 v40; // r13
  char v41; // al
  unsigned __int8 *v42; // rbx
  std::_String_val<std::_Simple_types<char> >::_Bxty v43; // xmm0
  unsigned __int64 v44; // rsi
  unsigned __int64 v45; // rsi
  unsigned __int8 v46; // al
  unsigned __int64 v47; // rbx
  unsigned __int8 *v48; // rbx
  unsigned __int64 v49; // rsi
  unsigned __int8 *v50; // rbx
  std::ostreambuf_iterator<char> v51; // xmm0
  unsigned __int64 v52; // rsi
  unsigned __int8 v53; // al
  std::string *v54; // rcx
  unsigned __int8 *v55; // rbx
  __int64 v56; // rsi
  unsigned __int8 *v57; // rax
  unsigned __int8 *v58; // rbx
  unsigned __int64 Myres; // rsi
  unsigned __int8 v60; // si
  char *v61; // rbx
  unsigned __int8 *v62; // rbx
  unsigned __int64 v63; // rsi
  std::ostreambuf_iterator<char> v64; // xmm0
  std::ostreambuf_iterator<char> *v65; // rbx
  int v67; // [rsp+2Ch] [rbp-D5h] BYREF
  unsigned int v68; // [rsp+30h] [rbp-D1h]
  int v69; // [rsp+34h] [rbp-CDh]
  std::string *v70; // [rsp+38h] [rbp-C9h]
  std::ostreambuf_iterator<char> *v71; // [rsp+40h] [rbp-C1h]
  std::ios_base *v72; // [rsp+48h] [rbp-B9h]
  std::locale resulta; // [rsp+50h] [rbp-B1h] BYREF
  std::locale v74; // [rsp+58h] [rbp-A9h] BYREF
  std::ostreambuf_iterator<char> *v75; // [rsp+60h] [rbp-A1h]
  __int64 v76; // [rsp+68h] [rbp-99h]
  std::string v77; // [rsp+70h] [rbp-91h] BYREF
  std::string _Sign; // [rsp+90h] [rbp-71h] BYREF
  std::string _Grouping; // [rsp+B0h] [rbp-51h] BYREF
  std::string _Symbol; // [rsp+D0h] [rbp-31h] BYREF
  unsigned __int64 v81; // [rsp+F0h] [rbp-11h]

  v76 = -2LL;
  v9 = _Dest;
  v71 = _Dest;
  v75 = result;
  v10 = _Iosbase;
  v72 = _Iosbase;
  v11 = _Val;
  v70 = _Val;
  v77._Bx._Ptr = (char *)_Val;
  if ( _Intl )
  {
    v12 = std::ios_base::getloc(_Iosbase, &resulta);
    v13 = (std::numpunct<char> *)std::use_facet<std::moneypunct<char,1>>(v12);
    Ptr = resulta._Ptr;
  }
  else
  {
    v15 = std::ios_base::getloc(_Iosbase, &v74);
    v13 = (std::numpunct<char> *)std::use_facet<std::moneypunct<char,0>>(v15);
    Ptr = v74._Ptr;
  }
  if ( Ptr )
  {
    v16 = Ptr->_Decref(Ptr);
    if ( v16 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v16->~std::_Facet_base)(v16, 1LL);
  }
  std::numpunct<unsigned short>::grouping(v13, (std::string *)&_Grouping._Bx._Alias[8]);
  v17 = abs32(((__int64 (__fastcall *)(std::numpunct<char> *))v13->__vftable[1]._Incref)(v13));
  v68 = v17;
  v18 = v17;
  if ( _Val->_Mysize > v17 )
  {
    v19 = &_Grouping._Bx._Buf[8];
    if ( _Symbol._Bx._Ptr >= (char *)0x10 )
      v19 = *(char **)&_Grouping._Bx._Alias[8];
    if ( *v19 != 127 )
    {
      v20 = &_Grouping._Bx._Buf[8];
      if ( _Symbol._Bx._Ptr >= (char *)0x10 )
        v20 = *(char **)&_Grouping._Bx._Alias[8];
      if ( *v20 > 0 )
      {
        v21 = v13->do_thousands_sep(v13);
        v22 = &_Grouping._Bx._Buf[8];
        if ( _Symbol._Bx._Ptr >= (char *)0x10 )
          v22 = *(char **)&_Grouping._Bx._Alias[8];
        v23 = _Val->_Mysize - v17;
        if ( *v22 != 127 )
        {
          do
          {
            if ( *v22 <= 0 )
              break;
            v24 = *v22;
            if ( v24 >= v23 )
              break;
            v23 -= v24;
            std::string::insert(_Val, v23, 1uLL, v21);
            v25 = v22 + 1;
            if ( v22[1] <= 0 )
              v25 = v22;
            v22 = v25;
          }
          while ( *v25 != 127 );
          v9 = v71;
        }
        v17 = v68;
        v10 = v72;
      }
    }
  }
  else
  {
    std::string::insert(_Val, 0LL, v17 - _Val->_Mysize + 1, _E0);
  }
  _Grouping._Bx._Ptr = (char *)15;
  _Sign._Myres = 0LL;
  _Sign._Bx._Buf[8] = 0;
  v26 = v13->__vftable;
  if ( _Neg )
  {
    ((void (__fastcall *)(std::numpunct<char> *, int *))v26[1].do_decimal_point)(v13, &v67);
    v27 = std::_Mpunct<char>::negative_sign((std::_Mpunct<char> *)v13, (std::string *)&v77._Bx._Alias[8]);
  }
  else
  {
    ((void (__fastcall *)(std::numpunct<char> *, int *))v26[1]._Decref)(v13, &v67);
    v27 = (std::string *)std::numpunct<wchar_t>::truename(
                           (std::numpunct<unsigned short> *)v13,
                           (std::wstring *)&v77._Bx._Alias[8]);
  }
  std::string::operator=((std::string *)&_Sign._Bx._Alias[8], v27);
  if ( _Sign._Bx._Ptr >= (char *)0x10 )
    operator delete(*(void **)&v77._Bx._Alias[8]);
  v81 = 15LL;
  _Symbol._Myres = 0LL;
  _Symbol._Bx._Buf[8] = 0;
  if ( (v10->_Fmtfl & 8) != 0 )
  {
    v30 = (std::string *)std::numpunct<unsigned short>::falsename(
                           (std::numpunct<unsigned short> *)v13,
                           (std::wstring *)&v77._Bx._Alias[8]);
    std::string::operator=((std::string *)&_Symbol._Bx._Alias[8], v30);
    if ( _Sign._Bx._Ptr >= (char *)0x10 )
      operator delete(*(void **)&v77._Bx._Alias[8]);
  }
  LOBYTE(v29) = 0;
  v31 = 0LL;
  for ( i = 0LL; i < 4; ++i )
  {
    v33 = *((_BYTE *)&v67 + i);
    switch ( v33 )
    {
      case ' ':
        ++v31;
        break;
      case '$':
        v31 += _Symbol._Myres;
        continue;
      case '+':
        v31 += _Sign._Myres;
        continue;
      case 'v':
        Mysize = _Val->_Mysize;
        if ( Mysize > v18 )
          v35 = 0LL;
        else
          v35 = v18 - Mysize + 1;
        v28 = v35 + (v17 != 0) + Mysize;
        v31 += v28;
        continue;
      case 'x':
        break;
      default:
        continue;
    }
    v29 = (unsigned __int8)v29;
    if ( i != 3 )
      v29 = 1LL;
  }
  Wide = v10->_Wide;
  if ( Wide <= 0 || Wide <= v31 )
    v37 = 0LL;
  else
    v37 = Wide - v31;
  v38 = v10->_Fmtfl & 0x1C0;
  v69 = v38;
  if ( v38 != 64 && (v38 != 256 || !(_BYTE)v29) )
  {
    v39 = *(std::_String_val<std::_Simple_types<char> >::_Bxty *)v9;
    *(std::_String_val<std::_Simple_types<char> >::_Bxty *)((char *)&v77._Bx + 8) = *(std::_String_val<std::_Simple_types<char> >::_Bxty *)v9;
    if ( v37 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)&v77._Bx._Alias[8], _Fill);
        --v37;
      }
      while ( v37 );
      v39 = *(std::_String_val<std::_Simple_types<char> >::_Bxty *)((char *)&v77._Bx + 8);
      v11 = v70;
    }
    *v9 = (std::ostreambuf_iterator<char>)v39;
    v37 = 0LL;
  }
  v40 = 0LL;
  while ( 2 )
  {
    v41 = *((_BYTE *)&v67 + v40);
    switch ( v41 )
    {
      case ' ':
        *(std::_String_val<std::_Simple_types<char> >::_Bxty *)((char *)&v77._Bx + 8) = *(std::_String_val<std::_Simple_types<char> >::_Bxty *)v9;
        v60 = _Fill;
        std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)&v77._Bx._Alias[8], _Fill);
        *v9 = *(std::ostreambuf_iterator<char> *)((char *)&v77._Bx + 8);
LABEL_109:
        if ( v38 != 256 )
          break;
        v43 = *(std::_String_val<std::_Simple_types<char> >::_Bxty *)v9;
        *(std::_String_val<std::_Simple_types<char> >::_Bxty *)((char *)&v77._Bx + 8) = *(std::_String_val<std::_Simple_types<char> >::_Bxty *)v9;
        if ( v37 )
        {
          do
          {
            std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)&v77._Bx._Alias[8], v60);
            --v37;
          }
          while ( v37 );
          v43 = *(std::_String_val<std::_Simple_types<char> >::_Bxty *)((char *)&v77._Bx + 8);
          v11 = v70;
        }
        v37 = 0LL;
        goto LABEL_114;
      case '$':
        v58 = (unsigned __int8 *)&_Symbol._Bx._Buf[8];
        if ( v81 >= 0x10 )
          v58 = *(unsigned __int8 **)&_Symbol._Bx._Alias[8];
        v43 = *(std::_String_val<std::_Simple_types<char> >::_Bxty *)v9;
        *(std::_String_val<std::_Simple_types<char> >::_Bxty *)((char *)&v77._Bx + 8) = *(std::_String_val<std::_Simple_types<char> >::_Bxty *)v9;
        Myres = _Symbol._Myres;
        if ( !_Symbol._Myres )
          goto LABEL_75;
        do
        {
          std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)&v77._Bx._Alias[8], *v58++);
          --Myres;
        }
        while ( Myres );
        goto LABEL_74;
      case '+':
        if ( !_Sign._Myres )
          break;
        v57 = (unsigned __int8 *)&_Sign._Bx._Buf[8];
        if ( _Grouping._Bx._Ptr >= (char *)0x10 )
          v57 = *(unsigned __int8 **)&_Sign._Bx._Alias[8];
        *(std::_String_val<std::_Simple_types<char> >::_Bxty *)((char *)&v77._Bx + 8) = *(std::_String_val<std::_Simple_types<char> >::_Bxty *)v9;
        std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)&v77._Bx._Alias[8], *v57);
        v43 = *(std::_String_val<std::_Simple_types<char> >::_Bxty *)((char *)&v77._Bx + 8);
        goto LABEL_114;
      case 'v':
        if ( v17 )
        {
          v45 = v11->_Mysize;
          if ( v45 > v68 )
          {
            if ( v11->_Myres < 0x10 )
              v50 = (unsigned __int8 *)v11;
            else
              v50 = (unsigned __int8 *)v11->_Bx._Ptr;
            v51 = *v9;
            *(std::_String_val<std::_Simple_types<char> >::_Bxty *)((char *)&v77._Bx + 8) = *(std::_String_val<std::_Simple_types<char> >::_Bxty *)v9;
            v52 = v45 - v68;
            if ( v52 )
            {
              do
              {
                std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)&v77._Bx._Alias[8], *v50++);
                --v52;
              }
              while ( v52 );
              v51 = *(std::ostreambuf_iterator<char> *)((char *)&v77._Bx + 8);
              v11 = v70;
              v9 = v71;
            }
            *v9 = v51;
            v53 = ((__int64 (__fastcall *)(std::numpunct<char> *, unsigned __int64, unsigned __int64, __int64))v13->do_decimal_point)(
                    v13,
                    v28,
                    i,
                    v29);
            std::ostreambuf_iterator<char>::operator=(v9, v53);
            if ( v11->_Myres < 0x10 )
              v54 = v11;
            else
              v54 = (std::string *)v11->_Bx._Ptr;
            v55 = (unsigned __int8 *)&v54->_Bx._Buf[v11->_Mysize - v68];
            v43 = *(std::_String_val<std::_Simple_types<char> >::_Bxty *)v9;
            *(std::_String_val<std::_Simple_types<char> >::_Bxty *)((char *)&v77._Bx + 8) = *(std::_String_val<std::_Simple_types<char> >::_Bxty *)v9;
            v56 = v68;
            if ( !v68 )
              goto LABEL_75;
            do
            {
              std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)&v77._Bx._Alias[8], *v55++);
              --v56;
            }
            while ( v56 );
          }
          else
          {
            std::ostreambuf_iterator<char>::operator=(v9, _E0);
            v46 = v13->do_decimal_point(v13);
            std::ostreambuf_iterator<char>::operator=(v9, v46);
            v43 = *(std::_String_val<std::_Simple_types<char> >::_Bxty *)v9;
            *(std::_String_val<std::_Simple_types<char> >::_Bxty *)((char *)&v77._Bx + 8) = *(std::_String_val<std::_Simple_types<char> >::_Bxty *)v9;
            v47 = v68 - v11->_Mysize;
            if ( v68 != v11->_Mysize )
            {
              do
              {
                std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)&v77._Bx._Alias[8], _E0);
                --v47;
              }
              while ( v47 );
              v43 = *(std::_String_val<std::_Simple_types<char> >::_Bxty *)((char *)&v77._Bx + 8);
              v9 = v71;
            }
            *v9 = (std::ostreambuf_iterator<char>)v43;
            if ( v11->_Myres < 0x10 )
              v48 = (unsigned __int8 *)v11;
            else
              v48 = (unsigned __int8 *)v11->_Bx._Ptr;
            *(std::_String_val<std::_Simple_types<char> >::_Bxty *)((char *)&v77._Bx + 8) = v43;
            v49 = v11->_Mysize;
            if ( !v49 )
              goto LABEL_75;
            do
            {
              std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)&v77._Bx._Alias[8], *v48++);
              --v49;
            }
            while ( v49 );
          }
        }
        else
        {
          if ( v11->_Myres < 0x10 )
            v42 = (unsigned __int8 *)v11;
          else
            v42 = (unsigned __int8 *)v11->_Bx._Ptr;
          v43 = *(std::_String_val<std::_Simple_types<char> >::_Bxty *)v9;
          *(std::_String_val<std::_Simple_types<char> >::_Bxty *)((char *)&v77._Bx + 8) = *(std::_String_val<std::_Simple_types<char> >::_Bxty *)v9;
          v44 = v11->_Mysize;
          if ( !v44 )
            goto LABEL_75;
          do
          {
            std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)&v77._Bx._Alias[8], *v42++);
            --v44;
          }
          while ( v44 );
        }
LABEL_74:
        v43 = *(std::_String_val<std::_Simple_types<char> >::_Bxty *)((char *)&v77._Bx + 8);
        v11 = v70;
        v9 = v71;
LABEL_75:
        v38 = v69;
LABEL_114:
        *v9 = (std::ostreambuf_iterator<char>)v43;
        break;
      case 'x':
        v60 = _Fill;
        goto LABEL_109;
    }
    ++v40;
    v17 = v68;
    if ( v40 < 4 )
      continue;
    break;
  }
  if ( _Sign._Myres > 1 )
  {
    v61 = &_Sign._Bx._Buf[8];
    if ( _Grouping._Bx._Ptr >= (char *)0x10 )
      v61 = *(char **)&_Sign._Bx._Alias[8];
    v62 = (unsigned __int8 *)(v61 + 1);
    *(std::_String_val<std::_Simple_types<char> >::_Bxty *)((char *)&v77._Bx + 8) = *(std::_String_val<std::_Simple_types<char> >::_Bxty *)v9;
    v63 = _Sign._Myres - 1;
    do
    {
      std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)&v77._Bx._Alias[8], *v62++);
      --v63;
    }
    while ( v63 );
    *v9 = *(std::ostreambuf_iterator<char> *)((char *)&v77._Bx + 8);
  }
  v72->_Wide = 0LL;
  v64 = *v9;
  *(std::_String_val<std::_Simple_types<char> >::_Bxty *)((char *)&v77._Bx + 8) = *(std::_String_val<std::_Simple_types<char> >::_Bxty *)v9;
  if ( v37 )
  {
    do
    {
      std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)&v77._Bx._Alias[8], _Fill);
      --v37;
    }
    while ( v37 );
    v64 = *(std::ostreambuf_iterator<char> *)((char *)&v77._Bx + 8);
    v11 = v70;
  }
  v65 = v75;
  *v75 = v64;
  if ( v81 >= 0x10 )
    operator delete(*(void **)&_Symbol._Bx._Alias[8]);
  v81 = 15LL;
  _Symbol._Myres = 0LL;
  _Symbol._Bx._Buf[8] = 0;
  if ( _Grouping._Bx._Ptr >= (char *)0x10 )
    operator delete(*(void **)&_Sign._Bx._Alias[8]);
  _Grouping._Bx._Ptr = (char *)15;
  _Sign._Myres = 0LL;
  _Sign._Bx._Buf[8] = 0;
  if ( _Symbol._Bx._Ptr >= (char *)0x10 )
    operator delete(*(void **)&_Grouping._Bx._Alias[8]);
  _Symbol._Bx._Ptr = (char *)15;
  _Grouping._Myres = 0LL;
  _Grouping._Bx._Buf[8] = 0;
  if ( v11->_Myres >= 0x10 )
    operator delete(v11->_Bx._Ptr);
  v11->_Myres = 15LL;
  v11->_Mysize = 0LL;
  v11->_Bx._Buf[0] = 0;
  return v65;
}
