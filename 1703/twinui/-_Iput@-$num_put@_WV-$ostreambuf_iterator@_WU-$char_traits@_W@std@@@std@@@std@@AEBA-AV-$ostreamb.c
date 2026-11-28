/*
 * XREFs of ?_Iput@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WPEAD_K@Z @ 0x18010E3F0
 * Callers:
 *     ?do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WJ@Z @ 0x180116420 (-do_put@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEBA-AV-$ostream.c)
 *     ?do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WK@Z @ 0x1801164D0 (-do_put@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_1801164D0.c)
 *     ?do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WPEBX@Z @ 0x1801168E0 (-do_put@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_1801168E0.c)
 *     ?do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_W_J@Z @ 0x180116980 (-do_put@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_180116980.c)
 *     ?do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_W_K@Z @ 0x180116A30 (-do_put@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_180116A30.c)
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
std::ostreambuf_iterator<wchar_t> *__fastcall std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::_Iput(
        std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t> > *this,
        std::ostreambuf_iterator<wchar_t> *result,
        std::ostreambuf_iterator<wchar_t> *_Dest,
        std::ios_base *_Iosbase,
        wchar_t _Fill,
        char *_Buf,
        unsigned __int64 _Count)
{
  std::ios_base *v7; // r13
  wchar_t v9; // r12
  unsigned __int64 v10; // r14
  __int64 v11; // rdi
  const std::locale *v12; // rax
  const std::ctype<wchar_t> *v13; // r15
  std::_Facet_base *v14; // rax
  char *v15; // r9
  const std::locale *v16; // rax
  std::numpunct<char> *v17; // r15
  std::_Facet_base *v18; // rax
  char *v19; // rbx
  wchar_t v20; // r15
  unsigned __int64 v21; // rcx
  char *v22; // rax
  unsigned __int64 Myres; // r14
  __int64 Wide; // rbx
  unsigned __int64 v25; // rbx
  int v26; // eax
  std::ostreambuf_iterator<wchar_t> v27; // xmm0
  wchar_t *v28; // r15
  __int64 v29; // r12
  wchar_t *v30; // r15
  __int64 v31; // r12
  wchar_t v32; // r15
  wchar_t *v33; // r15
  __int64 v34; // r12
  char *v35; // rax
  unsigned __int64 v36; // r14
  wchar_t *v37; // rdi
  std::ostreambuf_iterator<wchar_t> v38; // xmm0
  std::ostreambuf_iterator<wchar_t> *v39; // rbx
  std::locale resulta[2]; // [rsp+48h] [rbp-61h] BYREF
  std::ios_base *v42; // [rsp+58h] [rbp-51h]
  std::ostreambuf_iterator<wchar_t> *v43; // [rsp+60h] [rbp-49h]
  std::wstring _Groupstring; // [rsp+68h] [rbp-41h] BYREF
  std::string _Grouping; // [rsp+88h] [rbp-21h] BYREF
  unsigned __int64 v46; // [rsp+A8h] [rbp-1h]

  _Groupstring._Bx._Ptr = (wchar_t *)-2LL;
  v7 = _Iosbase;
  v42 = _Iosbase;
  v43 = result;
  v9 = _Fill;
  v10 = _Count;
  if ( !_Count || (v11 = 1LL, ((*_Buf - 43) & 0xFD) != 0) )
    v11 = 0LL;
  if ( (_Iosbase->_Fmtfl & 0xE00) == 0x800 && v11 + 2 <= _Count && _Buf[v11] == 48 && ((_Buf[v11 + 1] - 88) & 0xDF) == 0 )
    v11 += 2LL;
  v12 = std::ios_base::getloc(_Iosbase, resulta);
  v13 = std::use_facet<std::ctype<wchar_t>>(v12);
  if ( resulta[0]._Ptr )
  {
    v14 = resulta[0]._Ptr->_Decref(resulta[0]._Ptr);
    if ( v14 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v14->~std::_Facet_base)(v14, 1LL);
  }
  _Grouping._Bx._Ptr = (char *)7;
  _Groupstring._Myres = 0LL;
  _Groupstring._Bx._Buf[4] = 0;
  std::wstring::assign((std::wstring *)&_Groupstring._Bx._Alias[8], _Count, 0);
  v15 = &_Groupstring._Bx._Alias[8];
  if ( _Grouping._Bx._Ptr >= (char *)8 )
    v15 = *(char **)&_Groupstring._Bx._Alias[8];
  v13->do_widen((std::ctype<wchar_t> *)v13, _Buf, &_Buf[_Count], (wchar_t *)v15);
  v16 = std::ios_base::getloc(v7, resulta);
  v17 = (std::numpunct<char> *)std::use_facet<std::numpunct<wchar_t>>(v16);
  if ( resulta[0]._Ptr )
  {
    v18 = resulta[0]._Ptr->_Decref(resulta[0]._Ptr);
    if ( v18 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v18->~std::_Facet_base)(v18, 1LL);
  }
  std::numpunct<unsigned short>::grouping(v17, (std::string *)&_Grouping._Bx._Alias[8]);
  v19 = &_Grouping._Bx._Buf[8];
  if ( v46 >= 0x10 )
    v19 = *(char **)&_Grouping._Bx._Alias[8];
  if ( (unsigned __int8)(*v19 - 1) <= 0x7Du )
  {
    v20 = ((__int64 (__fastcall *)(std::numpunct<char> *))v17->do_thousands_sep)(v17);
    if ( *v19 != 127 )
    {
      do
      {
        if ( *v19 <= 0 )
          break;
        v21 = *v19;
        if ( v21 >= v10 - v11 )
          break;
        v10 -= v21;
        std::wstring::insert((std::wstring *)&_Groupstring._Bx._Alias[8], v10, 1uLL, v20);
        v22 = v19 + 1;
        if ( v19[1] <= 0 )
          v22 = v19;
        v19 = v22;
      }
      while ( *v22 != 127 );
      v9 = _Fill;
    }
  }
  Myres = _Groupstring._Myres;
  Wide = v7->_Wide;
  if ( Wide <= 0 || Wide <= _Groupstring._Myres )
    v25 = 0LL;
  else
    v25 = Wide - _Groupstring._Myres;
  v26 = v7->_Fmtfl & 0x1C0;
  v27 = *_Dest;
  *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr = *_Dest;
  if ( v26 == 64 )
  {
    v33 = &_Groupstring._Bx._Buf[4];
    if ( _Grouping._Bx._Ptr >= (char *)8 )
      v33 = *(wchar_t **)&_Groupstring._Bx._Alias[8];
    v34 = v11;
    if ( !v11 )
      goto LABEL_55;
    do
    {
      std::ostreambuf_iterator<wchar_t>::operator=((std::ostreambuf_iterator<wchar_t> *)resulta, *v33++);
      --v34;
    }
    while ( v34 );
    goto LABEL_54;
  }
  if ( v26 != 256 )
  {
    if ( v25 )
    {
      do
      {
        std::ostreambuf_iterator<wchar_t>::operator=((std::ostreambuf_iterator<wchar_t> *)resulta, v9);
        --v25;
      }
      while ( v25 );
      v27 = *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr;
    }
    *_Dest = v27;
    v25 = 0LL;
    *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr = v27;
    v28 = &_Groupstring._Bx._Buf[4];
    if ( _Grouping._Bx._Ptr >= (char *)8 )
      v28 = *(wchar_t **)&_Groupstring._Bx._Alias[8];
    v29 = v11;
    if ( !v11 )
      goto LABEL_55;
    do
    {
      std::ostreambuf_iterator<wchar_t>::operator=((std::ostreambuf_iterator<wchar_t> *)resulta, *v28++);
      --v29;
    }
    while ( v29 );
LABEL_54:
    v27 = *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr;
    v7 = v42;
LABEL_55:
    v32 = _Fill;
    goto LABEL_56;
  }
  v30 = &_Groupstring._Bx._Buf[4];
  if ( _Grouping._Bx._Ptr >= (char *)8 )
    v30 = *(wchar_t **)&_Groupstring._Bx._Alias[8];
  v31 = v11;
  if ( v11 )
  {
    do
    {
      std::ostreambuf_iterator<wchar_t>::operator=((std::ostreambuf_iterator<wchar_t> *)resulta, *v30++);
      --v31;
    }
    while ( v31 );
    v27 = *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr;
    v7 = v42;
  }
  *_Dest = v27;
  *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr = v27;
  v32 = _Fill;
  if ( v25 )
  {
    do
    {
      std::ostreambuf_iterator<wchar_t>::operator=((std::ostreambuf_iterator<wchar_t> *)resulta, _Fill);
      --v25;
    }
    while ( v25 );
    v27 = *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr;
  }
  v25 = 0LL;
LABEL_56:
  *_Dest = v27;
  *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr = v27;
  v35 = &_Groupstring._Bx._Alias[8];
  if ( _Grouping._Bx._Ptr >= (char *)8 )
    v35 = *(char **)&_Groupstring._Bx._Alias[8];
  v36 = Myres - v11;
  v37 = (wchar_t *)&v35[2 * v11];
  if ( v36 )
  {
    do
    {
      std::ostreambuf_iterator<wchar_t>::operator=((std::ostreambuf_iterator<wchar_t> *)resulta, *v37++);
      --v36;
    }
    while ( v36 );
    v27 = *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr;
    v32 = _Fill;
  }
  *_Dest = v27;
  v7->_Wide = 0LL;
  v38 = *_Dest;
  *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr = *_Dest;
  if ( v25 )
  {
    do
    {
      std::ostreambuf_iterator<wchar_t>::operator=((std::ostreambuf_iterator<wchar_t> *)resulta, v32);
      --v25;
    }
    while ( v25 );
    v38 = *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr;
  }
  v39 = v43;
  *v43 = v38;
  if ( v46 >= 0x10 )
    operator delete(*(void **)&_Grouping._Bx._Alias[8]);
  v46 = 15LL;
  _Grouping._Myres = 0LL;
  _Grouping._Bx._Buf[8] = 0;
  if ( _Grouping._Bx._Ptr >= (char *)8 )
    operator delete(*(void **)&_Groupstring._Bx._Alias[8]);
  return v39;
}
