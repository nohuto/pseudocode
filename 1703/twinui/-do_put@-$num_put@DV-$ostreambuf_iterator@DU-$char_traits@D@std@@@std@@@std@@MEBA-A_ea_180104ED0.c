/*
 * XREFs of ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@D_N@Z @ 0x180104ED0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ??4?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@QEAAAEAV01@D@Z @ 0x180100890 (--4-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@QEAAAEAV01@D@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x180103930 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?falsename@?$numpunct@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180111814 (-falsename@-$numpunct@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@XZ.c)
 *     ?truename@?$numpunct@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180117914 (-truename@-$numpunct@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@2.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ??$use_facet@V?$numpunct@D@std@@@std@@YAAEBV?$numpunct@D@0@AEBVlocale@0@@Z @ 0x1802C0714 (--$use_facet@V-$numpunct@D@std@@@std@@YAAEBV-$numpunct@D@0@AEBVlocale@0@@Z.c)
 */

// Hidden C++ exception states: #wind=2
std::ostreambuf_iterator<char> *__fastcall std::num_put<char,std::ostreambuf_iterator<char>>::do_put(
        std::num_put<char,std::ostreambuf_iterator<char> > *this,
        std::ostreambuf_iterator<char> *result,
        std::ostreambuf_iterator<char> *_Dest,
        std::ios_base *_Iosbase,
        char _Fill,
        bool _Val)
{
  const std::locale *v9; // rax
  std::numpunct<unsigned short> *v10; // rbx
  std::_Facet_base *v11; // rax
  std::wstring *v12; // rax
  __int64 Wide; // rbx
  unsigned __int64 Mysize; // rdi
  unsigned __int64 v15; // rbx
  std::ostreambuf_iterator<char> v16; // xmm0
  std::ostreambuf_iterator<char> v17; // xmm0
  std::string *p_Str; // rsi
  std::ostreambuf_iterator<char> v19; // xmm0
  std::locale resulta[2]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v22; // [rsp+50h] [rbp-49h]
  std::string _Str; // [rsp+58h] [rbp-41h] BYREF
  std::wstring v24; // [rsp+78h] [rbp-21h] BYREF

  v22 = -2LL;
  if ( (_Iosbase->_Fmtfl & 0x4000) != 0 )
  {
    v9 = std::ios_base::getloc(_Iosbase, resulta);
    v10 = (std::numpunct<unsigned short> *)std::use_facet<std::numpunct<char>>(v9);
    if ( resulta[0]._Ptr )
    {
      v11 = resulta[0]._Ptr->_Decref(resulta[0]._Ptr);
      if ( v11 )
        ((void (__fastcall *)(std::_Facet_base *, __int64))v11->~std::_Facet_base)(v11, 1LL);
    }
    _Str._Myres = 15LL;
    _Str._Mysize = 0LL;
    _Str._Bx._Buf[0] = 0;
    if ( _Val )
      v12 = std::numpunct<wchar_t>::truename(v10, &v24);
    else
      v12 = std::numpunct<unsigned short>::falsename(v10, &v24);
    std::string::assign(&_Str, (std::string *)v12);
    if ( v24._Myres >= 0x10 )
      operator delete(v24._Bx._Ptr);
    Wide = _Iosbase->_Wide;
    Mysize = _Str._Mysize;
    if ( Wide <= 0 || Wide <= _Str._Mysize )
      v15 = 0LL;
    else
      v15 = Wide - _Str._Mysize;
    if ( (_Iosbase->_Fmtfl & 0x1C0) != 0x40 )
    {
      v16 = *_Dest;
      *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr = *_Dest;
      if ( v15 )
      {
        do
        {
          std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)resulta, _Fill);
          --v15;
        }
        while ( v15 );
        Mysize = _Str._Mysize;
        v16 = *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr;
      }
      *_Dest = v16;
      v15 = 0LL;
    }
    v17 = *_Dest;
    *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr = *_Dest;
    p_Str = &_Str;
    if ( _Str._Myres >= 0x10 )
      p_Str = (std::string *)_Str._Bx._Ptr;
    if ( Mysize )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)resulta, p_Str->_Bx._Buf[0]);
        p_Str = (std::string *)((char *)p_Str + 1);
        --Mysize;
      }
      while ( Mysize );
      v17 = *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr;
    }
    *_Dest = v17;
    _Iosbase->_Wide = 0LL;
    v19 = *_Dest;
    *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr = *_Dest;
    if ( v15 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((std::ostreambuf_iterator<char> *)resulta, _Fill);
        --v15;
      }
      while ( v15 );
      v19 = *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr;
    }
    *result = v19;
    if ( _Str._Myres >= 0x10 )
      operator delete(_Str._Bx._Ptr);
  }
  else
  {
    *(std::ostreambuf_iterator<char> *)&resulta[0]._Ptr = *_Dest;
    ((void (__fastcall *)(std::num_put<char,std::ostreambuf_iterator<char> > *, std::ostreambuf_iterator<char> *, std::locale *))this->do_put)(
      this,
      result,
      resulta);
  }
  return result;
}
