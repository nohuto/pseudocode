/*
 * XREFs of ?do_put@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@DO@Z @ 0x18011CA10
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002C2E0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1801039BC (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?_Putmfld@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@D1V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@D@Z @ 0x18011AB6C (-_Putmfld@-$money_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@AEBA-AV-$ostrea.c)
 *     sprintf_s_0 @ 0x180120DEA (sprintf_s_0.c)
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
        double _Val)
{
  bool v9; // r12
  double v10; // xmm3_8
  unsigned __int64 i; // r14
  int v12; // eax
  size_t v13; // rbx
  const std::locale *v14; // rax
  __int64 v15; // rdx
  const std::ctype<char> *v16; // rdi
  std::_Facet_base *v17; // r8
  std::_Facet_base *v18; // rax
  char v19; // di
  char *v20; // r9
  std::ostreambuf_iterator<char> v23; // [rsp+68h] [rbp-91h] BYREF
  std::locale resulta; // [rsp+78h] [rbp-81h] BYREF
  std::money_put<char,std::ostreambuf_iterator<char> > *v25; // [rsp+80h] [rbp-79h]
  std::string v26; // [rsp+88h] [rbp-71h] BYREF
  std::string _Val2; // [rsp+A8h] [rbp-51h] BYREF
  char _Buf[40]; // [rsp+C8h] [rbp-31h] BYREF

  _Val2._Bx._Ptr = (char *)-2LL;
  v25 = this;
  v9 = 0;
  v10 = _Val;
  if ( _Val < 0.0 )
  {
    v9 = 1;
    *(_QWORD *)&v10 = *(_QWORD *)&_Val ^ _xmm;
  }
  for ( i = 0LL; v10 >= 1.0e35 && i < 0x1388; i += 10LL )
    v10 = v10 / 1.0e10;
  v12 = sprintf_s_0(&_Buf[8], 0x28uLL, "%.0Lf", v10);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v14 = std::ios_base::getloc(_Iosbase, &resulta);
    v16 = std::use_facet<std::ctype<char>>(v14);
    *(_QWORD *)&v23._Failed = v16;
    if ( resulta._Ptr )
    {
      v18 = resulta._Ptr->_Decref(resulta._Ptr);
      v17 = v18;
      if ( v18 )
        ((void (__fastcall *)(std::_Facet_base *, __int64))v18->~std::_Facet_base)(v18, 1LL);
    }
    LOBYTE(v15) = 48;
    v19 = ((__int64 (__fastcall *)(const std::ctype<char> *, __int64, std::_Facet_base *))v16->do_widen)(v16, v15, v17);
    *(_QWORD *)_Buf = 15LL;
    _Val2._Myres = 0LL;
    _Val2._Bx._Buf[8] = 0;
    std::string::assign((std::string *)&_Val2._Bx._Alias[8], v13, 0);
    v20 = &_Val2._Bx._Buf[8];
    if ( *(_QWORD *)_Buf >= 0x10uLL )
      v20 = *(char **)&_Val2._Bx._Alias[8];
    (*(void (__fastcall **)(_QWORD, char *, char *, char *))(**(_QWORD **)&v23._Failed + 56LL))(
      *(_QWORD *)&v23._Failed,
      &_Buf[8],
      &_Buf[v13 + 8],
      v20);
    std::string::append((std::string *)&_Val2._Bx._Alias[8], i, v19);
    v26._Myres = 15LL;
    v26._Mysize = 0LL;
    v26._Bx._Buf[0] = 0;
    std::string::assign(&v26, (const std::string *)&_Val2._Bx._Alias[8], 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v23 = *_Dest;
    std::money_put<char,std::ostreambuf_iterator<char>>::_Putmfld(
      v25,
      result,
      &v23,
      _Intl,
      _Iosbase,
      _Fill,
      v9,
      &v26,
      v19);
    if ( *(_QWORD *)_Buf >= 0x10uLL )
      operator delete(*(void **)&_Val2._Bx._Alias[8]);
  }
  else
  {
    *result = *_Dest;
  }
  return result;
}
