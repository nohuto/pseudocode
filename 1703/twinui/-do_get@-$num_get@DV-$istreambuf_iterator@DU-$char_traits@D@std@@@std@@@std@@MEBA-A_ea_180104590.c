/*
 * XREFs of ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEA_N@Z @ 0x180104590
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ??$_Getloctxt@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@YAHAEAV?$istreambuf_iterator@DU?$char_traits@D@std@@@0@0_KPEBD@Z @ 0x1801002E4 (--$_Getloctxt@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@YAHAEAV-$istreambuf_ite.c)
 *     ?_Getifld@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBAHPEADAEAV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@1HAEBVlocale@2@@Z @ 0x180102784 (-_Getifld@-$num_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@AEBAHPEADAEAV-$is.c)
 *     ?equal@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@QEBA_NAEBV12@@Z @ 0x1801050C8 (-equal@-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@QEBA_NAEBV12@@Z.c)
 *     ?falsename@?$numpunct@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180111814 (-falsename@-$numpunct@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@XZ.c)
 *     ?truename@?$numpunct@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180117914 (-truename@-$numpunct@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@2.c)
 *     _Stoulx @ 0x18011D5E4 (_Stoulx.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18026E4AC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ??$use_facet@V?$numpunct@D@std@@@std@@YAAEBV?$numpunct@D@0@AEBVlocale@0@@Z @ 0x1802C0714 (--$use_facet@V-$numpunct@D@std@@@std@@YAAEBV-$numpunct@D@0@AEBVlocale@0@@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1802CBC4C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=5
std::istreambuf_iterator<char> *__fastcall std::num_get<char,std::istreambuf_iterator<char>>::do_get(
        std::num_get<char,std::istreambuf_iterator<char> > *this,
        std::istreambuf_iterator<char> *result,
        std::istreambuf_iterator<char> *_First,
        std::istreambuf_iterator<char> *_Last,
        std::ios_base *_Iosbase,
        int *_State,
        bool *_Val)
{
  int v11; // ebx
  const std::locale *v12; // rax
  std::numpunct<unsigned short> *v13; // r15
  std::_Facet_base *v14; // rax
  const std::string *v15; // rax
  const std::string *v16; // rax
  std::string *p_Str; // r9
  const std::locale *_Loc; // rdx
  int v19; // eax
  unsigned int v20; // r15d
  std::_Facet_base *v21; // rax
  std::locale _Errno; // [rsp+30h] [rbp-91h] BYREF
  std::locale v24; // [rsp+38h] [rbp-89h] BYREF
  char *_Ep; // [rsp+40h] [rbp-81h] BYREF
  bool *v26; // [rsp+48h] [rbp-79h]
  __int64 v27; // [rsp+50h] [rbp-71h]
  std::string _Str; // [rsp+58h] [rbp-69h] BYREF
  std::wstring resulta; // [rsp+78h] [rbp-49h] BYREF
  char _Ac[32]; // [rsp+98h] [rbp-29h] BYREF

  v27 = -2LL;
  v26 = _Val;
  v11 = -1;
  if ( (_Iosbase->_Fmtfl & 0x4000) != 0 )
  {
    v12 = std::ios_base::getloc(_Iosbase, &_Errno);
    v13 = (std::numpunct<unsigned short> *)std::use_facet<std::numpunct<char>>(v12);
    if ( _Errno._Ptr )
    {
      v14 = _Errno._Ptr->_Decref(_Errno._Ptr);
      if ( v14 )
        ((void (__fastcall *)(std::_Facet_base *, __int64))v14->~std::_Facet_base)(v14, 1LL);
    }
    _Str._Myres = 15LL;
    *(_WORD *)_Str._Bx._Buf = 0;
    _Str._Mysize = 1LL;
    v15 = (const std::string *)std::numpunct<unsigned short>::falsename(v13, &resulta);
    std::string::append(&_Str, v15, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    if ( resulta._Myres >= 0x10 )
      operator delete(resulta._Bx._Ptr);
    std::string::append(&_Str, 1uLL, 0);
    v16 = (const std::string *)std::numpunct<wchar_t>::truename(v13, &resulta);
    std::string::append(&_Str, v16, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    if ( resulta._Myres >= 0x10 )
      operator delete(resulta._Bx._Ptr);
    p_Str = &_Str;
    if ( _Str._Myres >= 0x10 )
      p_Str = (std::string *)_Str._Bx._Ptr;
    v11 = std::_Getloctxt<char,std::istreambuf_iterator<char>>(_First, _Last, 2uLL, p_Str->_Bx._Buf);
    if ( _Str._Myres >= 0x10 )
      operator delete(_Str._Bx._Ptr);
  }
  else
  {
    LODWORD(_Errno._Ptr) = 0;
    _Loc = std::ios_base::getloc(_Iosbase, &v24);
    v19 = std::num_get<char,std::istreambuf_iterator<char>>::_Getifld(this, _Ac, _First, _Last, _Iosbase->_Fmtfl, _Loc);
    v20 = Stoulx(_Ac, &_Ep, v19, (int *)&_Errno);
    if ( v24._Ptr )
    {
      v21 = v24._Ptr->_Decref(v24._Ptr);
      if ( v21 )
        ((void (__fastcall *)(std::_Facet_base *, __int64))v21->~std::_Facet_base)(v21, 1LL);
    }
    if ( _Ep != _Ac && !LODWORD(_Errno._Ptr) && v20 <= 1 )
      v11 = v20;
  }
  if ( std::istreambuf_iterator<char>::equal(_First, _Last) )
    *_State |= 1u;
  if ( v11 >= 0 )
    *v26 = v11 != 0;
  else
    *_State |= 2u;
  *result = *_First;
  return result;
}
