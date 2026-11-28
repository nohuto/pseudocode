/*
 * XREFs of ?do_put@?$money_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@_NAEAVios_base@2@GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180115B80
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18006A58C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006A61C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ?_Putmfld@?$money_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@_NAEAVios_base@2@G1V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z @ 0x180110188 (-_Putmfld@-$money_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostrea.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x18026F08C (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1802CBEC0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 */

// Hidden C++ exception states: #wind=2
std::ostreambuf_iterator<unsigned short> *__fastcall std::money_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        std::money_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *this,
        std::ostreambuf_iterator<unsigned short> *result,
        std::_String_val<std::_Simple_types<char> >::_Bxty *_Dest,
        bool _Intl,
        std::ios_base *_Iosbase,
        wchar_t _Fill,
        const std::wstring *_Val)
{
  const std::wstring *v11; // rbx
  const std::locale *v12; // rax
  const std::ctype<unsigned short> *v13; // rdi
  std::_Facet_base *v14; // rax
  bool v15; // di
  __int64 v16; // rdx
  unsigned __int64 Mysize; // r11
  const std::wstring *v18; // rcx
  unsigned __int64 i; // r8
  const std::wstring *Ptr; // rcx
  unsigned __int16 *v21; // rax
  wchar_t v22; // r9
  unsigned __int16 v23; // cx
  std::_String_val<std::_Simple_types<char> >::_Bxty v25; // [rsp+58h] [rbp-71h] BYREF
  std::locale resulta; // [rsp+68h] [rbp-61h] BYREF
  std::wstring v27; // [rsp+70h] [rbp-59h] BYREF
  std::wstring _Val2; // [rsp+90h] [rbp-39h] BYREF
  unsigned __int16 _Atoms[11]; // [rsp+B0h] [rbp-19h] BYREF
  __int16 v30; // [rsp+CCh] [rbp+3h]

  _Val2._Bx._Ptr = (wchar_t *)-2LL;
  v11 = _Val;
  v12 = std::ios_base::getloc(_Iosbase, &resulta);
  v13 = std::use_facet<std::ctype<unsigned short>>(v12);
  v25._Ptr = 0LL;
  if ( resulta._Ptr )
  {
    v14 = resulta._Ptr->_Decref(resulta._Ptr);
    if ( v14 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v14->~std::_Facet_base)(v14, 1LL);
  }
  v13->do_widen((std::ctype<unsigned short> *)v13, "0123456789-", "", &_Atoms[4]);
  v15 = 0;
  v16 = 0LL;
  Mysize = _Val->_Mysize;
  if ( Mysize )
  {
    v18 = _Val->_Myres < 8 ? _Val : (const std::wstring *)_Val->_Bx._Ptr;
    if ( v18->_Bx._Buf[0] == v30 )
    {
      v15 = 1;
      v16 = 1LL;
    }
  }
  for ( i = v16; i < Mysize; ++i )
  {
    if ( _Val->_Myres < 8 )
      Ptr = _Val;
    else
      Ptr = (const std::wstring *)_Val->_Bx._Ptr;
    v21 = &_Atoms[4];
    if ( _Atoms[4] )
    {
      v22 = Ptr->_Bx._Buf[i];
      v23 = _Atoms[4];
      do
      {
        if ( v23 == v22 )
          break;
        v23 = *++v21;
      }
      while ( *v21 != *(_WORD *)v25._Buf );
    }
    if ( (unsigned __int64)(v21 - &_Atoms[4]) >= 0xA )
      break;
  }
  if ( _Val->_Myres >= 8 )
    v11 = (const std::wstring *)_Val->_Bx._Ptr;
  *(_QWORD *)_Atoms = 7LL;
  _Val2._Myres = 0LL;
  _Val2._Bx._Buf[4] = 0;
  std::wstring::assign((std::wstring *)&_Val2._Bx._Alias[8], &v11->_Bx._Buf[v16], i - v16);
  if ( !_Val2._Myres )
    std::wstring::append((std::wstring *)&_Val2._Bx._Alias[8], 1uLL, _Atoms[4]);
  v27._Myres = 7LL;
  v27._Mysize = 0LL;
  v27._Bx._Buf[0] = 0;
  std::wstring::assign(&v27, (const std::wstring *)&_Val2._Bx._Alias[8], 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v25 = *_Dest;
  std::money_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Putmfld(
    this,
    result,
    &v25,
    _Intl,
    _Iosbase,
    _Fill,
    v15,
    &v27,
    _Atoms[4]);
  if ( *(_QWORD *)_Atoms >= 8uLL )
    operator delete(*(void **)&_Val2._Bx._Alias[8]);
  return result;
}
