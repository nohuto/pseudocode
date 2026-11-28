/*
 * XREFs of ?do_put@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@DAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z @ 0x18011C800
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002C2E0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18002C470 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ?_Putmfld@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@D1V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@D@Z @ 0x18011AB6C (-_Putmfld@-$money_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@AEBA-AV-$ostrea.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18026E4AC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x1802C0630 (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 */

// Hidden C++ exception states: #wind=2
std::ostreambuf_iterator<char> *__fastcall std::money_put<char,std::ostreambuf_iterator<char>>::do_put(
        std::money_put<char,std::ostreambuf_iterator<char> > *this,
        std::ostreambuf_iterator<char> *result,
        std::ostreambuf_iterator<char> *_Dest,
        bool _Intl,
        std::ios_base *_Iosbase,
        unsigned __int8 _Fill,
        const std::string *_Val)
{
  const std::string *v11; // rbx
  const std::locale *v12; // rax
  const std::ctype<char> *v13; // rdi
  std::_Facet_base *v14; // rax
  bool v15; // di
  __int64 v16; // rdx
  unsigned __int64 Mysize; // r11
  const std::string *v18; // rcx
  unsigned __int64 i; // r8
  const std::string *Ptr; // rcx
  char *v21; // rax
  char v22; // r9
  char v23; // cl
  std::locale resulta[2]; // [rsp+58h] [rbp-61h] BYREF
  std::string v26; // [rsp+68h] [rbp-51h] BYREF
  std::string _Val2; // [rsp+88h] [rbp-31h] BYREF
  char _Atoms[11]; // [rsp+A8h] [rbp-11h] BYREF
  char v29; // [rsp+BAh] [rbp+1h]

  _Val2._Bx._Ptr = (char *)-2LL;
  v11 = _Val;
  v12 = std::ios_base::getloc(_Iosbase, resulta);
  v13 = std::use_facet<std::ctype<char>>(v12);
  if ( resulta[0]._Ptr )
  {
    v14 = resulta[0]._Ptr->_Decref(resulta[0]._Ptr);
    if ( v14 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v14->~std::_Facet_base)(v14, 1LL);
  }
  v13->do_widen((std::ctype<char> *)v13, "0123456789-", "", &_Atoms[8]);
  v15 = 0;
  v16 = 0LL;
  Mysize = _Val->_Mysize;
  if ( Mysize )
  {
    v18 = _Val->_Myres < 0x10 ? _Val : (const std::string *)_Val->_Bx._Ptr;
    if ( v18->_Bx._Buf[0] == v29 )
    {
      v15 = 1;
      v16 = 1LL;
    }
  }
  for ( i = v16; i < Mysize; ++i )
  {
    if ( _Val->_Myres < 0x10 )
      Ptr = _Val;
    else
      Ptr = (const std::string *)_Val->_Bx._Ptr;
    v21 = &_Atoms[8];
    if ( _Atoms[8] )
    {
      v22 = Ptr->_Bx._Buf[i];
      v23 = _Atoms[8];
      do
      {
        if ( v23 == v22 )
          break;
        v23 = *++v21;
      }
      while ( *v21 );
    }
    if ( (unsigned __int64)(v21 - &_Atoms[8]) >= 0xA )
      break;
  }
  if ( _Val->_Myres >= 0x10 )
    v11 = (const std::string *)_Val->_Bx._Ptr;
  *(_QWORD *)_Atoms = 15LL;
  _Val2._Myres = 0LL;
  _Val2._Bx._Buf[8] = 0;
  std::string::assign((std::string *)&_Val2._Bx._Alias[8], &v11->_Bx._Buf[v16], i - v16);
  if ( !_Val2._Myres )
    std::string::append((std::string *)&_Val2._Bx._Alias[8], 1uLL, _Atoms[8]);
  v26._Myres = 15LL;
  v26._Mysize = 0LL;
  v26._Bx._Buf[0] = 0;
  std::string::assign(&v26, (const std::string *)&_Val2._Bx._Alias[8], 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr = *_Dest;
  std::money_put<char,std::ostreambuf_iterator<char>>::_Putmfld(
    this,
    result,
    (std::ostreambuf_iterator<char> *)resulta,
    _Intl,
    _Iosbase,
    _Fill,
    v15,
    &v26,
    _Atoms[8]);
  if ( *(_QWORD *)_Atoms >= 0x10uLL )
    operator delete(*(void **)&_Val2._Bx._Alias[8]);
  return result;
}
