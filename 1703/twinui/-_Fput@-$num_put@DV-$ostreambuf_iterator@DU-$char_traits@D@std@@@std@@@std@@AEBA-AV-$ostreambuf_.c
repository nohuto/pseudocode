/*
 * XREFs of ?_Fput@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBD_K333@Z @ 0x1801009C4
 * Callers:
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DN@Z @ 0x180104980 (-do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180104980.c)
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DO@Z @ 0x180104B30 (-do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180104B30.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ??4?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@QEAAAEAV01@D@Z @ 0x180100890 (--4-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@QEAAAEAV01@D@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1801039BC (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180117778 (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x1802C0630 (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@D@std@@@std@@YAAEBV?$numpunct@D@0@AEBVlocale@0@@Z @ 0x1802C0714 (--$use_facet@V-$numpunct@D@std@@@std@@YAAEBV-$numpunct@D@0@AEBVlocale@0@@Z.c)
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z @ 0x1802CE834 (-insert@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z.c)
 */

// Hidden C++ exception states: #wind=4
std::ostreambuf_iterator<char> *__fastcall std::num_put<char,std::ostreambuf_iterator<char>>::_Fput(
        std::num_put<char,std::ostreambuf_iterator<char> > *this,
        std::ostreambuf_iterator<char> *result,
        std::ostreambuf_iterator<char> *_Dest,
        std::ios_base *_Iosbase,
        unsigned __int8 _Fill,
        char *_Buf,
        unsigned __int64 _Beforepoint,
        unsigned __int64 _Afterpoint,
        unsigned __int64 _Trailing,
        unsigned __int64 _Count)
{
  __int64 v12; // rdi
  const char *v13; // rdx
  size_t v14; // r15
  size_t v15; // r12
  const std::locale *v16; // rax
  __int64 v17; // rdx
  std::_Facet_base *v18; // rax
  char *v19; // r9
  const std::locale *v20; // rax
  std::numpunct<char> *v21; // rbx
  std::_Facet_base *v22; // rax
  unsigned __int64 v23; // rbx
  char v24; // cl
  char *v25; // rax
  unsigned __int64 v26; // r14
  char *v27; // rbx
  unsigned __int64 v28; // rcx
  char *v29; // rax
  unsigned __int64 Myres; // r14
  __int64 Wide; // rbx
  unsigned __int64 v32; // rbx
  int v33; // eax
  std::ostreambuf_iterator<char> v34; // xmm0
  unsigned __int8 *v35; // r15
  __int64 v36; // r12
  unsigned __int8 *v37; // r15
  __int64 v38; // r12
  unsigned __int8 *v39; // r15
  __int64 v40; // r12
  char *v41; // rax
  __int64 v42; // r14
  unsigned __int8 *v43; // rdi
  std::ostreambuf_iterator<char> v44; // xmm0
  std::ostreambuf_iterator<char> *v45; // rbx
  char v47; // [rsp+39h] [rbp-88h]
  char v48; // [rsp+3Ah] [rbp-87h]
  std::locale resulta[2]; // [rsp+48h] [rbp-79h] BYREF
  char Control[8]; // [rsp+58h] [rbp-69h] BYREF
  const std::ctype<char> *v51; // [rsp+60h] [rbp-61h]
  std::ostreambuf_iterator<char> *v52; // [rsp+68h] [rbp-59h]
  std::string _Groupstring; // [rsp+70h] [rbp-51h] BYREF
  std::string _Grouping; // [rsp+90h] [rbp-31h] BYREF
  unsigned __int64 v55; // [rsp+B0h] [rbp-11h]

  _Groupstring._Bx._Ptr = (char *)-2LL;
  v52 = result;
  v12 = _Count && ((*_Buf - 43) & 0xFD) == 0;
  if ( (_Iosbase->_Fmtfl & 0x3000) == 0x3000 )
  {
    v13 = "pP";
    if ( v12 + 2 <= _Count && _Buf[v12] == 48 && ((_Buf[v12 + 1] - 88) & 0xDF) == 0 )
      v12 += 2LL;
  }
  else
  {
    v13 = "eE";
  }
  v14 = strcspn(_Buf, v13);
  strcpy(Control, ".");
  Control[0] = *localeconv()->decimal_point;
  v15 = strcspn(_Buf, Control);
  v16 = std::ios_base::getloc(_Iosbase, resulta);
  v51 = std::use_facet<std::ctype<char>>(v16);
  if ( resulta[0]._Ptr )
  {
    v18 = resulta[0]._Ptr->_Decref(resulta[0]._Ptr);
    if ( v18 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v18->~std::_Facet_base)(v18, 1LL);
  }
  LOBYTE(v17) = 48;
  v47 = v51->do_widen((std::ctype<char> *)v51, v17);
  _Grouping._Bx._Ptr = (char *)15;
  _Groupstring._Myres = 0LL;
  _Groupstring._Bx._Buf[8] = 0;
  std::string::assign((std::string *)&_Groupstring._Bx._Alias[8], _Count, 0);
  v19 = &_Groupstring._Bx._Buf[8];
  if ( _Grouping._Bx._Ptr >= (char *)0x10 )
    v19 = *(char **)&_Groupstring._Bx._Alias[8];
  v51->do_widen((std::ctype<char> *)v51, _Buf, &_Buf[_Count], v19);
  v20 = std::ios_base::getloc(_Iosbase, resulta);
  v21 = (std::numpunct<char> *)std::use_facet<std::numpunct<char>>(v20);
  if ( resulta[0]._Ptr )
  {
    v22 = resulta[0]._Ptr->_Decref(resulta[0]._Ptr);
    if ( v22 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v22->~std::_Facet_base)(v22, 1LL);
  }
  std::numpunct<unsigned short>::grouping(v21, (std::string *)&_Grouping._Bx._Alias[8]);
  v48 = v21->do_thousands_sep(v21);
  if ( v15 == _Count )
  {
    v23 = _Beforepoint;
    std::string::insert((std::string *)&_Groupstring._Bx._Alias[8], v14, _Beforepoint, v47);
  }
  else
  {
    std::string::insert((std::string *)&_Groupstring._Bx._Alias[8], v14, _Trailing, v47);
    std::string::insert((std::string *)&_Groupstring._Bx._Alias[8], v15 + 1, _Afterpoint, v47);
    v24 = v21->do_decimal_point(v21);
    v25 = &_Groupstring._Bx._Buf[8];
    if ( _Grouping._Bx._Ptr >= (char *)0x10 )
      v25 = *(char **)&_Groupstring._Bx._Alias[8];
    v25[v15] = v24;
    v23 = _Beforepoint;
    std::string::insert((std::string *)&_Groupstring._Bx._Alias[8], v15, _Beforepoint, v47);
    v14 = v15;
  }
  v26 = v14 + v23;
  v27 = &_Grouping._Bx._Buf[8];
  if ( v55 >= 0x10 )
    v27 = *(char **)&_Grouping._Bx._Alias[8];
  if ( *v27 != 127 )
  {
    do
    {
      if ( *v27 <= 0 )
        break;
      v28 = *v27;
      if ( v28 >= v26 - v12 )
        break;
      v26 -= v28;
      std::string::insert((std::string *)&_Groupstring._Bx._Alias[8], v26, 1uLL, v48);
      v29 = v27 + 1;
      if ( v27[1] <= 0 )
        v29 = v27;
      v27 = v29;
    }
    while ( *v29 != 127 );
  }
  Myres = _Groupstring._Myres;
  Wide = _Iosbase->_Wide;
  if ( Wide <= 0 || Wide <= _Groupstring._Myres )
    v32 = 0LL;
  else
    v32 = Wide - _Groupstring._Myres;
  v33 = _Iosbase->_Fmtfl & 0x1C0;
  v34 = *_Dest;
  *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr = *_Dest;
  if ( v33 == 64 )
  {
    v39 = (unsigned __int8 *)&_Groupstring._Bx._Buf[8];
    if ( _Grouping._Bx._Ptr >= (char *)0x10 )
      v39 = *(unsigned __int8 **)&_Groupstring._Bx._Alias[8];
    v40 = v12;
    if ( v12 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)resulta, *v39++);
        --v40;
      }
      while ( v40 );
      goto LABEL_59;
    }
  }
  else if ( v33 == 256 )
  {
    v37 = (unsigned __int8 *)&_Groupstring._Bx._Buf[8];
    if ( _Grouping._Bx._Ptr >= (char *)0x10 )
      v37 = *(unsigned __int8 **)&_Groupstring._Bx._Alias[8];
    v38 = v12;
    if ( v12 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)resulta, *v37++);
        --v38;
      }
      while ( v38 );
      v34 = *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr;
    }
    *_Dest = v34;
    *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr = v34;
    if ( v32 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)resulta, _Fill);
        --v32;
      }
      while ( v32 );
      v34 = *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr;
    }
    v32 = 0LL;
  }
  else
  {
    if ( v32 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)resulta, _Fill);
        --v32;
      }
      while ( v32 );
      v34 = *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr;
    }
    *_Dest = v34;
    v32 = 0LL;
    *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr = v34;
    v35 = (unsigned __int8 *)&_Groupstring._Bx._Buf[8];
    if ( _Grouping._Bx._Ptr >= (char *)0x10 )
      v35 = *(unsigned __int8 **)&_Groupstring._Bx._Alias[8];
    v36 = v12;
    if ( v12 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)resulta, *v35++);
        --v36;
      }
      while ( v36 );
LABEL_59:
      v34 = *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr;
    }
  }
  *_Dest = v34;
  *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr = v34;
  v41 = &_Groupstring._Bx._Buf[8];
  if ( _Grouping._Bx._Ptr >= (char *)0x10 )
    v41 = *(char **)&_Groupstring._Bx._Alias[8];
  v42 = Myres - v12;
  v43 = (unsigned __int8 *)&v41[v12];
  if ( v42 )
  {
    do
    {
      std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)resulta, *v43++);
      --v42;
    }
    while ( v42 );
    v34 = *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr;
  }
  *_Dest = v34;
  _Iosbase->_Wide = 0LL;
  v44 = *_Dest;
  *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr = *_Dest;
  if ( v32 )
  {
    do
    {
      std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)resulta, _Fill);
      --v32;
    }
    while ( v32 );
    v44 = *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr;
  }
  v45 = v52;
  *v52 = v44;
  if ( v55 >= 0x10 )
    operator delete(*(void **)&_Grouping._Bx._Alias[8]);
  v55 = 15LL;
  _Grouping._Myres = 0LL;
  _Grouping._Bx._Buf[8] = 0;
  if ( _Grouping._Bx._Ptr >= (char *)0x10 )
    operator delete(*(void **)&_Groupstring._Bx._Alias[8]);
  return v45;
}
