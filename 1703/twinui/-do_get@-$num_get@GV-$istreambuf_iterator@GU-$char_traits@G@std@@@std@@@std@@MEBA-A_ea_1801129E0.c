/*
 * XREFs of ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEA_N@Z @ 0x1801129E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ??$_Getloctxt@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@YAHAEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@0@0_KPEBG@Z @ 0x1801057B8 (--$_Getloctxt@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@YAHAEAV-$istreambuf_ite.c)
 *     ?_Getifld@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAHPEADAEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@1HAEBVlocale@2@@Z @ 0x18010BC38 (-_Getifld@-$num_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBAHPEADAEAV-$is.c)
 *     ?falsename@?$numpunct@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180111814 (-falsename@-$numpunct@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@XZ.c)
 *     ?equal@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z @ 0x1801175D8 (-equal@-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z.c)
 *     ?truename@?$numpunct@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180117914 (-truename@-$numpunct@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@2.c)
 *     _Stoulx @ 0x18011D5E4 (_Stoulx.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1801BD200 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z @ 0x18026F254 (--$use_facet@V-$numpunct@G@std@@@std@@YAAEBV-$numpunct@G@0@AEBVlocale@0@@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1802CBEC0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 */

// Hidden C++ exception states: #wind=5
std::istreambuf_iterator<unsigned short> *__fastcall std::num_get<unsigned short,std::istreambuf_iterator<unsigned short>>::do_get(
        std::num_get<unsigned short,std::istreambuf_iterator<unsigned short> > *this,
        std::istreambuf_iterator<unsigned short> *result,
        std::istreambuf_iterator<wchar_t> *_First,
        std::istreambuf_iterator<unsigned short> *_Last,
        std::ios_base *_Iosbase,
        int *_State,
        bool *_Val)
{
  int v10; // edi
  const std::locale *v11; // rax
  std::numpunct<unsigned short> *v12; // r12
  std::_Facet_base *v13; // rax
  const std::wstring *v14; // rax
  const std::wstring *v15; // rax
  std::wstring *p_Str; // r9
  std::istreambuf_iterator<unsigned short> *v17; // r12
  const std::locale *_Loc; // rdx
  int v19; // eax
  unsigned int v20; // r12d
  std::_Facet_base *v21; // rax
  std::locale _Errno; // [rsp+30h] [rbp-A1h] BYREF
  std::istreambuf_iterator<unsigned short> *v24; // [rsp+38h] [rbp-99h]
  std::num_get<unsigned short,std::istreambuf_iterator<unsigned short> > *v25; // [rsp+40h] [rbp-91h]
  std::locale v26; // [rsp+48h] [rbp-89h] BYREF
  char *_Ep; // [rsp+50h] [rbp-81h] BYREF
  bool *v28; // [rsp+58h] [rbp-79h]
  __int64 v29; // [rsp+60h] [rbp-71h]
  std::wstring _Str; // [rsp+68h] [rbp-69h] BYREF
  std::wstring resulta; // [rsp+88h] [rbp-49h] BYREF
  char _Ac[32]; // [rsp+A8h] [rbp-29h] BYREF

  v29 = -2LL;
  v24 = _Last;
  v25 = this;
  v28 = _Val;
  v10 = -1;
  if ( (_Iosbase->_Fmtfl & 0x4000) != 0 )
  {
    v11 = std::ios_base::getloc(_Iosbase, &_Errno);
    v12 = (std::numpunct<unsigned short> *)std::use_facet<std::numpunct<unsigned short>>(v11);
    if ( _Errno._Ptr )
    {
      v13 = _Errno._Ptr->_Decref(_Errno._Ptr);
      if ( v13 )
        ((void (__fastcall *)(std::_Facet_base *, __int64))v13->~std::_Facet_base)(v13, 1LL);
    }
    _Str._Myres = 7LL;
    *(_DWORD *)_Str._Bx._Buf = 0;
    _Str._Mysize = 1LL;
    v14 = std::numpunct<unsigned short>::falsename(v12, &resulta);
    std::wstring::append(&_Str, v14, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    if ( resulta._Myres >= 8 )
      operator delete(resulta._Bx._Ptr);
    std::wstring::append(&_Str, 1uLL, 0);
    v15 = std::numpunct<wchar_t>::truename(v12, &resulta);
    std::wstring::append(&_Str, v15, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    if ( resulta._Myres >= 8 )
      operator delete(resulta._Bx._Ptr);
    p_Str = &_Str;
    if ( _Str._Myres >= 8 )
      p_Str = (std::wstring *)_Str._Bx._Ptr;
    v17 = v24;
    v10 = std::_Getloctxt<unsigned short,std::istreambuf_iterator<unsigned short>>(
            _First,
            (const std::istreambuf_iterator<wchar_t> *)v24,
            2uLL,
            p_Str->_Bx._Buf);
    if ( _Str._Myres >= 8 )
      operator delete(_Str._Bx._Ptr);
  }
  else
  {
    LODWORD(_Errno._Ptr) = 0;
    _Loc = std::ios_base::getloc(_Iosbase, &v26);
    v19 = std::num_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getifld(
            v25,
            _Ac,
            _First,
            (const std::istreambuf_iterator<wchar_t> *)_Last,
            _Iosbase->_Fmtfl,
            _Loc);
    v20 = Stoulx(_Ac, &_Ep, v19, (int *)&_Errno);
    if ( v26._Ptr )
    {
      v21 = v26._Ptr->_Decref(v26._Ptr);
      if ( v21 )
        ((void (__fastcall *)(std::_Facet_base *, __int64))v21->~std::_Facet_base)(v21, 1LL);
    }
    if ( _Ep != _Ac && !LODWORD(_Errno._Ptr) && v20 <= 1 )
      v10 = v20;
    v17 = v24;
  }
  if ( std::istreambuf_iterator<wchar_t>::equal(_First, (const std::istreambuf_iterator<wchar_t> *)v17) )
    *_State |= 1u;
  if ( v10 >= 0 )
    *v28 = v10 != 0;
  else
    *_State |= 2u;
  *result = *(std::istreambuf_iterator<unsigned short> *)_First;
  return result;
}
