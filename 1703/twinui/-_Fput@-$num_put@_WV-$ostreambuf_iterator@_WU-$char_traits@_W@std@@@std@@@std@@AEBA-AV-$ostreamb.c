/*
 * XREFs of ?_Fput@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WPEBD_K444@Z @ 0x180108410
 * Callers:
 *     ?do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WN@Z @ 0x180116580 (-do_put@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_180116580.c)
 *     ?do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WO@Z @ 0x180116740 (-do_put@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_180116740.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x1801065E0 (--$use_facet@V-$ctype@_W@std@@@std@@YAAEBV-$ctype@_W@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@_W@std@@@std@@YAAEBV?$numpunct@_W@0@AEBVlocale@0@@Z @ 0x180107728 (--$use_facet@V-$numpunct@_W@std@@@std@@YAAEBV-$numpunct@_W@0@AEBVlocale@0@@Z.c)
 *     ??4?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEAAAEAV01@_W@Z @ 0x180107E14 (--4-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEAAAEAV01@_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180111728 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180117778 (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0_W@Z @ 0x18011779C (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K0_W@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=4
std::ostreambuf_iterator<wchar_t> *__fastcall std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::_Fput(
        std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t> > *this,
        std::ostreambuf_iterator<wchar_t> *result,
        std::ostreambuf_iterator<wchar_t> *_Dest,
        std::ios_base *_Iosbase,
        wchar_t _Fill,
        char *_Buf,
        unsigned __int64 _Beforepoint,
        unsigned __int64 _Afterpoint,
        unsigned __int64 _Trailing,
        unsigned __int64 _Count)
{
  std::ios_base *v10; // r13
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
  wchar_t v24; // r14
  __int16 v25; // cx
  char *v26; // rax
  unsigned __int64 v27; // r14
  char *v28; // rbx
  wchar_t v29; // r15
  unsigned __int64 v30; // rcx
  char *v31; // rax
  unsigned __int64 Myres; // r14
  __int64 Wide; // rbx
  unsigned __int64 v34; // rbx
  int v35; // eax
  std::ostreambuf_iterator<wchar_t> v36; // xmm0
  wchar_t *v37; // r15
  __int64 v38; // r12
  wchar_t *v39; // r15
  __int64 v40; // r12
  wchar_t *v41; // r15
  __int64 v42; // r12
  char *v43; // rax
  unsigned __int64 v44; // r14
  wchar_t *v45; // rdi
  std::ostreambuf_iterator<wchar_t> v46; // xmm0
  std::ostreambuf_iterator<wchar_t> *v47; // rbx
  std::locale resulta[2]; // [rsp+48h] [rbp-79h] BYREF
  char Control[4]; // [rsp+58h] [rbp-69h] BYREF
  wchar_t v51; // [rsp+5Ch] [rbp-65h]
  wchar_t v52; // [rsp+5Eh] [rbp-63h]
  std::ios_base *v53; // [rsp+60h] [rbp-61h]
  const std::ctype<wchar_t> *v54; // [rsp+68h] [rbp-59h]
  std::ostreambuf_iterator<wchar_t> *v55; // [rsp+70h] [rbp-51h]
  std::wstring _Groupstring; // [rsp+78h] [rbp-49h] BYREF
  std::string _Grouping; // [rsp+98h] [rbp-29h] BYREF
  unsigned __int64 v58; // [rsp+B8h] [rbp-9h]

  _Groupstring._Bx._Ptr = (wchar_t *)-2LL;
  v10 = _Iosbase;
  v53 = _Iosbase;
  v55 = result;
  if ( !_Count || (v12 = 1LL, ((*_Buf - 43) & 0xFD) != 0) )
    v12 = 0LL;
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
  v16 = std::ios_base::getloc(v10, resulta);
  v54 = std::use_facet<std::ctype<wchar_t>>(v16);
  if ( resulta[0]._Ptr )
  {
    v18 = resulta[0]._Ptr->_Decref(resulta[0]._Ptr);
    if ( v18 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v18->~std::_Facet_base)(v18, 1LL);
  }
  LOBYTE(v17) = 48;
  v51 = v54->do_widen((std::ctype<wchar_t> *)v54, v17);
  _Grouping._Bx._Ptr = (char *)7;
  _Groupstring._Myres = 0LL;
  _Groupstring._Bx._Buf[4] = 0;
  std::wstring::assign((std::wstring *)&_Groupstring._Bx._Alias[8], _Count, 0);
  v19 = &_Groupstring._Bx._Alias[8];
  if ( _Grouping._Bx._Ptr >= (char *)8 )
    v19 = *(char **)&_Groupstring._Bx._Alias[8];
  v54->do_widen((std::ctype<wchar_t> *)v54, _Buf, &_Buf[_Count], (wchar_t *)v19);
  v20 = std::ios_base::getloc(v10, resulta);
  v21 = (std::numpunct<char> *)std::use_facet<std::numpunct<wchar_t>>(v20);
  if ( resulta[0]._Ptr )
  {
    v22 = resulta[0]._Ptr->_Decref(resulta[0]._Ptr);
    if ( v22 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v22->~std::_Facet_base)(v22, 1LL);
  }
  std::numpunct<unsigned short>::grouping(v21, (std::string *)&_Grouping._Bx._Alias[8]);
  v52 = ((__int64 (__fastcall *)(std::numpunct<char> *))v21->do_thousands_sep)(v21);
  if ( v15 == _Count )
  {
    v23 = _Beforepoint;
    std::wstring::insert((std::wstring *)&_Groupstring._Bx._Alias[8], v14, _Beforepoint, v51);
  }
  else
  {
    v24 = v51;
    std::wstring::insert((std::wstring *)&_Groupstring._Bx._Alias[8], v14, _Trailing, v51);
    std::wstring::insert((std::wstring *)&_Groupstring._Bx._Alias[8], v15 + 1, _Afterpoint, v24);
    v25 = ((__int64 (__fastcall *)(std::numpunct<char> *))v21->do_decimal_point)(v21);
    v26 = &_Groupstring._Bx._Alias[8];
    if ( _Grouping._Bx._Ptr >= (char *)8 )
      v26 = *(char **)&_Groupstring._Bx._Alias[8];
    *(_WORD *)&v26[2 * v15] = v25;
    v23 = _Beforepoint;
    std::wstring::insert((std::wstring *)&_Groupstring._Bx._Alias[8], v15, _Beforepoint, v24);
    v14 = v15;
  }
  v27 = v14 + v23;
  v28 = &_Grouping._Bx._Buf[8];
  if ( v58 >= 0x10 )
    v28 = *(char **)&_Grouping._Bx._Alias[8];
  if ( *v28 != 127 )
  {
    v29 = v52;
    do
    {
      if ( *v28 <= 0 )
        break;
      v30 = *v28;
      if ( v30 >= v27 - v12 )
        break;
      v27 -= v30;
      std::wstring::insert((std::wstring *)&_Groupstring._Bx._Alias[8], v27, 1uLL, v29);
      v31 = v28 + 1;
      if ( v28[1] <= 0 )
        v31 = v28;
      v28 = v31;
    }
    while ( *v31 != 127 );
  }
  Myres = _Groupstring._Myres;
  Wide = v10->_Wide;
  if ( Wide <= 0 || Wide <= _Groupstring._Myres )
    v34 = 0LL;
  else
    v34 = Wide - _Groupstring._Myres;
  v35 = v10->_Fmtfl & 0x1C0;
  v36 = *_Dest;
  *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr = *_Dest;
  if ( v35 == 64 )
  {
    v41 = &_Groupstring._Bx._Buf[4];
    if ( _Grouping._Bx._Ptr >= (char *)8 )
      v41 = *(wchar_t **)&_Groupstring._Bx._Alias[8];
    v42 = v12;
    if ( v12 )
    {
      do
      {
        std::ostreambuf_iterator<wchar_t>::operator=((std::ostreambuf_iterator<wchar_t> *)resulta, *v41++);
        --v42;
      }
      while ( v42 );
      goto LABEL_59;
    }
  }
  else if ( v35 == 256 )
  {
    v39 = &_Groupstring._Bx._Buf[4];
    if ( _Grouping._Bx._Ptr >= (char *)8 )
      v39 = *(wchar_t **)&_Groupstring._Bx._Alias[8];
    v40 = v12;
    if ( v12 )
    {
      do
      {
        std::ostreambuf_iterator<wchar_t>::operator=((std::ostreambuf_iterator<wchar_t> *)resulta, *v39++);
        --v40;
      }
      while ( v40 );
      v36 = *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr;
      v10 = v53;
    }
    *_Dest = v36;
    *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr = v36;
    if ( v34 )
    {
      do
      {
        std::ostreambuf_iterator<wchar_t>::operator=((std::ostreambuf_iterator<wchar_t> *)resulta, _Fill);
        --v34;
      }
      while ( v34 );
      v36 = *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr;
    }
    v34 = 0LL;
  }
  else
  {
    if ( v34 )
    {
      do
      {
        std::ostreambuf_iterator<wchar_t>::operator=((std::ostreambuf_iterator<wchar_t> *)resulta, _Fill);
        --v34;
      }
      while ( v34 );
      v36 = *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr;
    }
    *_Dest = v36;
    v34 = 0LL;
    *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr = v36;
    v37 = &_Groupstring._Bx._Buf[4];
    if ( _Grouping._Bx._Ptr >= (char *)8 )
      v37 = *(wchar_t **)&_Groupstring._Bx._Alias[8];
    v38 = v12;
    if ( v12 )
    {
      do
      {
        std::ostreambuf_iterator<wchar_t>::operator=((std::ostreambuf_iterator<wchar_t> *)resulta, *v37++);
        --v38;
      }
      while ( v38 );
LABEL_59:
      v36 = *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr;
      v10 = v53;
    }
  }
  *_Dest = v36;
  *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr = v36;
  v43 = &_Groupstring._Bx._Alias[8];
  if ( _Grouping._Bx._Ptr >= (char *)8 )
    v43 = *(char **)&_Groupstring._Bx._Alias[8];
  v44 = Myres - v12;
  v45 = (wchar_t *)&v43[2 * v12];
  if ( v44 )
  {
    do
    {
      std::ostreambuf_iterator<wchar_t>::operator=((std::ostreambuf_iterator<wchar_t> *)resulta, *v45++);
      --v44;
    }
    while ( v44 );
    v36 = *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr;
    v10 = v53;
  }
  *_Dest = v36;
  v10->_Wide = 0LL;
  v46 = *_Dest;
  *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr = *_Dest;
  if ( v34 )
  {
    do
    {
      std::ostreambuf_iterator<wchar_t>::operator=((std::ostreambuf_iterator<wchar_t> *)resulta, _Fill);
      --v34;
    }
    while ( v34 );
    v46 = *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr;
  }
  v47 = v55;
  *v55 = v46;
  if ( v58 >= 0x10 )
    operator delete(*(void **)&_Grouping._Bx._Alias[8]);
  v58 = 15LL;
  _Grouping._Myres = 0LL;
  _Grouping._Bx._Buf[8] = 0;
  if ( _Grouping._Bx._Ptr >= (char *)8 )
    operator delete(*(void **)&_Groupstring._Bx._Alias[8]);
  return v47;
}
