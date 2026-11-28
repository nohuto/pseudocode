/*
 * XREFs of ?_Iput@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEAD_K@Z @ 0x180102E6C
 * Callers:
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DJ@Z @ 0x180104820 (-do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$ostreambuf.c)
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DK@Z @ 0x1801048D0 (-do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_1801048D0.c)
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBX@Z @ 0x180104CD0 (-do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180104CD0.c)
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@D_J@Z @ 0x180104D70 (-do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180104D70.c)
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@D_K@Z @ 0x180104E20 (-do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180104E20.c)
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
std::ostreambuf_iterator<char> *__fastcall std::num_put<char,std::ostreambuf_iterator<char>>::_Iput(
        std::num_put<char,std::ostreambuf_iterator<char> > *this,
        std::ostreambuf_iterator<char> *result,
        std::ostreambuf_iterator<char> *_Dest,
        std::ios_base *_Iosbase,
        char _Fill,
        char *_Buf,
        unsigned __int64 _Count)
{
  unsigned __int64 v9; // r14
  __int64 v10; // rdi
  const std::locale *v11; // rax
  const std::ctype<char> *v12; // r15
  std::_Facet_base *v13; // rax
  char *v14; // r9
  const std::locale *v15; // rax
  std::numpunct<char> *v16; // r15
  std::_Facet_base *v17; // rax
  char *v18; // rbx
  char v19; // r15
  unsigned __int64 v20; // rcx
  char *v21; // rax
  unsigned __int64 Myres; // r14
  __int64 Wide; // rbx
  unsigned __int64 v24; // rbx
  int v25; // eax
  std::ostreambuf_iterator<char> v26; // xmm0
  unsigned __int8 *v27; // r15
  __int64 v28; // r12
  unsigned __int8 *v29; // r15
  __int64 v30; // r12
  unsigned __int8 v31; // r15
  unsigned __int8 *v32; // r15
  __int64 v33; // r12
  char *v34; // rax
  __int64 v35; // r14
  unsigned __int8 *v36; // rdi
  std::ostreambuf_iterator<char> v37; // xmm0
  std::ostreambuf_iterator<char> *v38; // rbx
  std::locale resulta[2]; // [rsp+48h] [rbp-61h] BYREF
  std::ostreambuf_iterator<char> *v41; // [rsp+58h] [rbp-51h]
  std::string _Groupstring; // [rsp+60h] [rbp-49h] BYREF
  std::string _Grouping; // [rsp+80h] [rbp-29h] BYREF
  unsigned __int64 v44; // [rsp+A0h] [rbp-9h]

  _Groupstring._Bx._Ptr = (char *)-2LL;
  v41 = result;
  v9 = _Count;
  v10 = _Count && ((*_Buf - 43) & 0xFD) == 0;
  if ( (_Iosbase->_Fmtfl & 0xE00) == 0x800 && v10 + 2 <= _Count && _Buf[v10] == 48 && ((_Buf[v10 + 1] - 88) & 0xDF) == 0 )
    v10 += 2LL;
  v11 = std::ios_base::getloc(_Iosbase, resulta);
  v12 = std::use_facet<std::ctype<char>>(v11);
  if ( resulta[0]._Ptr )
  {
    v13 = resulta[0]._Ptr->_Decref(resulta[0]._Ptr);
    if ( v13 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v13->~std::_Facet_base)(v13, 1LL);
  }
  _Grouping._Bx._Ptr = (char *)15;
  _Groupstring._Myres = 0LL;
  _Groupstring._Bx._Buf[8] = 0;
  std::string::assign((std::string *)&_Groupstring._Bx._Alias[8], _Count, 0);
  v14 = &_Groupstring._Bx._Buf[8];
  if ( _Grouping._Bx._Ptr >= (char *)0x10 )
    v14 = *(char **)&_Groupstring._Bx._Alias[8];
  v12->do_widen((std::ctype<char> *)v12, _Buf, &_Buf[_Count], v14);
  v15 = std::ios_base::getloc(_Iosbase, resulta);
  v16 = (std::numpunct<char> *)std::use_facet<std::numpunct<char>>(v15);
  if ( resulta[0]._Ptr )
  {
    v17 = resulta[0]._Ptr->_Decref(resulta[0]._Ptr);
    if ( v17 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v17->~std::_Facet_base)(v17, 1LL);
  }
  std::numpunct<unsigned short>::grouping(v16, (std::string *)&_Grouping._Bx._Alias[8]);
  v18 = &_Grouping._Bx._Buf[8];
  if ( v44 >= 0x10 )
    v18 = *(char **)&_Grouping._Bx._Alias[8];
  if ( (unsigned __int8)(*v18 - 1) <= 0x7Du )
  {
    v19 = v16->do_thousands_sep(v16);
    if ( *v18 != 127 )
    {
      do
      {
        if ( *v18 <= 0 )
          break;
        v20 = *v18;
        if ( v20 >= v9 - v10 )
          break;
        v9 -= v20;
        std::string::insert((std::string *)&_Groupstring._Bx._Alias[8], v9, 1uLL, v19);
        v21 = v18 + 1;
        if ( v18[1] <= 0 )
          v21 = v18;
        v18 = v21;
      }
      while ( *v21 != 127 );
    }
  }
  Myres = _Groupstring._Myres;
  Wide = _Iosbase->_Wide;
  if ( Wide <= 0 || Wide <= _Groupstring._Myres )
    v24 = 0LL;
  else
    v24 = Wide - _Groupstring._Myres;
  v25 = _Iosbase->_Fmtfl & 0x1C0;
  v26 = *_Dest;
  *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr = *_Dest;
  if ( v25 == 64 )
  {
    v32 = (unsigned __int8 *)&_Groupstring._Bx._Buf[8];
    if ( _Grouping._Bx._Ptr >= (char *)0x10 )
      v32 = *(unsigned __int8 **)&_Groupstring._Bx._Alias[8];
    v33 = v10;
    if ( !v10 )
      goto LABEL_55;
    do
    {
      std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)resulta, *v32++);
      --v33;
    }
    while ( v33 );
    goto LABEL_54;
  }
  if ( v25 != 256 )
  {
    if ( v24 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)resulta, _Fill);
        --v24;
      }
      while ( v24 );
      v26 = *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr;
    }
    *_Dest = v26;
    v24 = 0LL;
    *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr = v26;
    v27 = (unsigned __int8 *)&_Groupstring._Bx._Buf[8];
    if ( _Grouping._Bx._Ptr >= (char *)0x10 )
      v27 = *(unsigned __int8 **)&_Groupstring._Bx._Alias[8];
    v28 = v10;
    if ( !v10 )
      goto LABEL_55;
    do
    {
      std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)resulta, *v27++);
      --v28;
    }
    while ( v28 );
LABEL_54:
    v26 = *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr;
LABEL_55:
    v31 = _Fill;
    goto LABEL_56;
  }
  v29 = (unsigned __int8 *)&_Groupstring._Bx._Buf[8];
  if ( _Grouping._Bx._Ptr >= (char *)0x10 )
    v29 = *(unsigned __int8 **)&_Groupstring._Bx._Alias[8];
  v30 = v10;
  if ( v10 )
  {
    do
    {
      std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)resulta, *v29++);
      --v30;
    }
    while ( v30 );
    v26 = *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr;
  }
  *_Dest = v26;
  *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr = v26;
  v31 = _Fill;
  if ( v24 )
  {
    do
    {
      std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)resulta, _Fill);
      --v24;
    }
    while ( v24 );
    v26 = *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr;
  }
  v24 = 0LL;
LABEL_56:
  *_Dest = v26;
  *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr = v26;
  v34 = &_Groupstring._Bx._Buf[8];
  if ( _Grouping._Bx._Ptr >= (char *)0x10 )
    v34 = *(char **)&_Groupstring._Bx._Alias[8];
  v35 = Myres - v10;
  v36 = (unsigned __int8 *)&v34[v10];
  if ( v35 )
  {
    do
    {
      std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)resulta, *v36++);
      --v35;
    }
    while ( v35 );
    v26 = *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr;
  }
  *_Dest = v26;
  _Iosbase->_Wide = 0LL;
  v37 = *_Dest;
  *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr = *_Dest;
  if ( v24 )
  {
    do
    {
      std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)resulta, v31);
      --v24;
    }
    while ( v24 );
    v37 = *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr;
  }
  v38 = v41;
  *v41 = v37;
  if ( v44 >= 0x10 )
    operator delete(*(void **)&_Grouping._Bx._Alias[8]);
  v44 = 15LL;
  _Grouping._Myres = 0LL;
  _Grouping._Bx._Buf[8] = 0;
  if ( _Grouping._Bx._Ptr >= (char *)0x10 )
    operator delete(*(void **)&_Groupstring._Bx._Alias[8]);
  return v38;
}
