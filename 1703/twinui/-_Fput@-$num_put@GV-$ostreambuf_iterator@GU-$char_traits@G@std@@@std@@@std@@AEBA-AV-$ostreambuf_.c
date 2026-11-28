/*
 * XREFs of ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBD_K333@Z @ 0x1802760B8
 * Callers:
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GN@Z @ 0x180277290 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_180277290.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GO@Z @ 0x180277450 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_180277450.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1800FF9B8 (--1locale@std@@QEAA@XZ.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180117778 (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x18026F08C (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z @ 0x18026F254 (--$use_facet@V-$numpunct@G@std@@@std@@YAAEBV-$numpunct@G@0@AEBVlocale@0@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18026F668 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?_Put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@PEBG_K@Z @ 0x180276E38 (-_Put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?_Rep@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@G_K@Z @ 0x180276E94 (-_Rep@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z @ 0x180277B34 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z.c)
 */

// Hidden C++ exception states: #wind=4
std::ostreambuf_iterator<unsigned short> *__fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Fput(
        std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *this,
        std::ostreambuf_iterator<unsigned short> *result,
        std::ostreambuf_iterator<unsigned short> *_Dest,
        std::ios_base *_Iosbase,
        wchar_t _Fill,
        char *_Buf,
        unsigned __int64 _Beforepoint,
        unsigned __int64 _Afterpoint,
        unsigned __int64 _Trailing,
        unsigned __int64 _Count)
{
  unsigned __int64 v13; // rdi
  const char *v14; // rdx
  std::locale *v15; // rax
  const std::ctype<unsigned short> *v16; // rbx
  __int64 v17; // rdx
  char *v18; // r9
  std::locale *v19; // rax
  std::numpunct<char> *v20; // rbx
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r15
  wchar_t v23; // r9
  unsigned __int64 v24; // rdx
  wchar_t v25; // r12
  __int16 v26; // cx
  char *v27; // rax
  char *v28; // rbx
  wchar_t v29; // r12
  unsigned __int64 v30; // rcx
  char *v31; // rax
  unsigned __int64 Myres; // r15
  __int64 Wide; // rbx
  unsigned __int64 v34; // rbx
  int v35; // eax
  wchar_t v36; // r12
  std::ostreambuf_iterator<unsigned short> *v37; // rax
  const wchar_t *v38; // r9
  std::ostreambuf_iterator<unsigned short> *v39; // rax
  const wchar_t *v40; // r9
  std::ostreambuf_iterator<unsigned short> *v41; // rax
  const wchar_t *v42; // r9
  std::ostreambuf_iterator<unsigned short> v43; // xmm0
  char *v44; // rax
  __int16 Control; // [rsp+3Ch] [rbp-95h] BYREF
  _QWORD v47[3]; // [rsp+40h] [rbp-91h] BYREF
  std::ostreambuf_iterator<unsigned short> resulta; // [rsp+58h] [rbp-79h] BYREF
  unsigned __int64 v49; // [rsp+68h] [rbp-69h]
  unsigned __int64 _Off; // [rsp+70h] [rbp-61h]
  std::ostreambuf_iterator<unsigned short> *v51; // [rsp+78h] [rbp-59h]
  std::wstring _Groupstring; // [rsp+80h] [rbp-51h] BYREF
  std::string _Grouping; // [rsp+A0h] [rbp-31h] BYREF
  unsigned __int64 v54; // [rsp+C0h] [rbp-11h]

  _Groupstring._Bx._Ptr = (wchar_t *)-2LL;
  v51 = result;
  v13 = _Count && ((*_Buf - 43) & 0xFD) == 0;
  if ( (_Iosbase->_Fmtfl & 0x3000) == 0x3000 )
  {
    v14 = "pP";
    if ( v13 + 2 <= _Count && _Buf[v13] == 48 && ((_Buf[v13 + 1] - 88) & 0xDF) == 0 )
      v13 += 2LL;
  }
  else
  {
    v14 = "eE";
  }
  _Off = strcspn(_Buf, v14);
  Control = 46;
  LOBYTE(Control) = *localeconv()->decimal_point;
  v49 = strcspn(_Buf, (const char *)&Control);
  v15 = std::ios_base::getloc(_Iosbase, (std::locale *)&resulta);
  v16 = std::use_facet<std::ctype<unsigned short>>(v15);
  std::locale::~locale((std::locale *)&resulta);
  LOBYTE(v17) = 48;
  LOWORD(v47[0]) = v16->do_widen((std::ctype<unsigned short> *)v16, v17);
  std::wstring::wstring((std::wstring *)&_Groupstring._Bx._Alias[8], _Count, 0);
  v18 = &_Groupstring._Bx._Alias[8];
  if ( _Grouping._Bx._Ptr >= (char *)8 )
    v18 = *(char **)&_Groupstring._Bx._Alias[8];
  v16->do_widen((std::ctype<unsigned short> *)v16, _Buf, &_Buf[_Count], (wchar_t *)v18);
  v19 = std::ios_base::getloc(_Iosbase, (std::locale *)&resulta);
  v20 = (std::numpunct<char> *)std::use_facet<std::numpunct<unsigned short>>(v19);
  v47[1] = v20;
  std::locale::~locale((std::locale *)&resulta);
  std::numpunct<unsigned short>::grouping(v20, (std::string *)&_Grouping._Bx._Alias[8]);
  WORD1(v47[0]) = ((__int64 (__fastcall *)(std::numpunct<char> *))v20->do_thousands_sep)(v20);
  if ( v49 == _Count )
  {
    v21 = _Beforepoint;
    v22 = _Off + _Beforepoint;
    v23 = v47[0];
    v24 = _Off;
  }
  else
  {
    v22 = v49 + _Beforepoint;
    v25 = v47[0];
    std::wstring::insert((std::wstring *)&_Groupstring._Bx._Alias[8], _Off, _Trailing, v47[0]);
    std::wstring::insert((std::wstring *)&_Groupstring._Bx._Alias[8], v49 + 1, _Afterpoint, v25);
    v26 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v47[1] + 24LL))(v47[1]);
    v27 = &_Groupstring._Bx._Alias[8];
    if ( _Grouping._Bx._Ptr >= (char *)8 )
      v27 = *(char **)&_Groupstring._Bx._Alias[8];
    v24 = v49;
    *(_WORD *)&v27[2 * v49] = v26;
    v23 = v25;
    v21 = _Beforepoint;
  }
  std::wstring::insert((std::wstring *)&_Groupstring._Bx._Alias[8], v24, v21, v23);
  v28 = &_Grouping._Bx._Buf[8];
  if ( v54 >= 0x10 )
    v28 = *(char **)&_Grouping._Bx._Alias[8];
  if ( *v28 != 127 )
  {
    v29 = WORD1(v47[0]);
    do
    {
      if ( *v28 <= 0 )
        break;
      v30 = *v28;
      if ( v30 >= v22 - v13 )
        break;
      v22 -= v30;
      std::wstring::insert((std::wstring *)&_Groupstring._Bx._Alias[8], v22, 1uLL, v29);
      v31 = v28 + 1;
      if ( v28[1] <= 0 )
        v31 = v28;
      v28 = v31;
    }
    while ( *v31 != 127 );
  }
  Myres = _Groupstring._Myres;
  Wide = _Iosbase->_Wide;
  if ( Wide <= 0 || Wide <= _Groupstring._Myres )
    v34 = 0LL;
  else
    v34 = Wide - _Groupstring._Myres;
  v35 = _Iosbase->_Fmtfl & 0x1C0;
  *(std::ostreambuf_iterator<unsigned short> *)&v47[1] = *_Dest;
  if ( v35 == 64 )
  {
    v42 = &_Groupstring._Bx._Buf[4];
    if ( _Grouping._Bx._Ptr >= (char *)8 )
      v42 = *(const wchar_t **)&_Groupstring._Bx._Alias[8];
    v39 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
            this,
            &resulta,
            (std::ostreambuf_iterator<unsigned short> *)&v47[1],
            v42,
            v13);
    v36 = _Fill;
  }
  else if ( v35 == 256 )
  {
    v40 = &_Groupstring._Bx._Buf[4];
    if ( _Grouping._Bx._Ptr >= (char *)8 )
      v40 = *(const wchar_t **)&_Groupstring._Bx._Alias[8];
    v41 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
            this,
            &resulta,
            (std::ostreambuf_iterator<unsigned short> *)&v47[1],
            v40,
            v13);
    *_Dest = *v41;
    *(std::ostreambuf_iterator<unsigned short> *)&v47[1] = *v41;
    v36 = _Fill;
    v39 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
            this,
            &resulta,
            (std::ostreambuf_iterator<unsigned short> *)&v47[1],
            _Fill,
            v34);
    v34 = 0LL;
  }
  else
  {
    v36 = _Fill;
    v37 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
            this,
            &resulta,
            (std::ostreambuf_iterator<unsigned short> *)&v47[1],
            _Fill,
            v34);
    *_Dest = *v37;
    v34 = 0LL;
    *(std::ostreambuf_iterator<unsigned short> *)&v47[1] = *v37;
    v38 = &_Groupstring._Bx._Buf[4];
    if ( _Grouping._Bx._Ptr >= (char *)8 )
      v38 = *(const wchar_t **)&_Groupstring._Bx._Alias[8];
    v39 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
            this,
            &resulta,
            (std::ostreambuf_iterator<unsigned short> *)&v47[1],
            v38,
            v13);
  }
  v43 = *v39;
  *_Dest = *v39;
  *(std::ostreambuf_iterator<unsigned short> *)&v47[1] = v43;
  v44 = &_Groupstring._Bx._Alias[8];
  if ( _Grouping._Bx._Ptr >= (char *)8 )
    v44 = *(char **)&_Groupstring._Bx._Alias[8];
  *_Dest = *std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
              this,
              &resulta,
              (std::ostreambuf_iterator<unsigned short> *)&v47[1],
              (const wchar_t *)&v44[2 * v13],
              Myres - v13);
  _Iosbase->_Wide = 0LL;
  *(std::ostreambuf_iterator<unsigned short> *)&v47[1] = *_Dest;
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
    this,
    v51,
    (std::ostreambuf_iterator<unsigned short> *)&v47[1],
    v36,
    v34);
  std::string::_Tidy((std::string *)&_Grouping._Bx._Alias[8], 1, 0LL);
  std::wstring::_Tidy((std::wstring *)&_Groupstring._Bx._Alias[8], 1, 0LL);
  return v51;
}
