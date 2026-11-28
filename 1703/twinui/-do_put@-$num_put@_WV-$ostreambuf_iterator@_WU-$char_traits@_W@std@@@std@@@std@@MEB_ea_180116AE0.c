/*
 * XREFs of ?do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_W_N@Z @ 0x180116AE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ??$use_facet@V?$numpunct@_W@std@@@std@@YAAEBV?$numpunct@_W@0@AEBVlocale@0@@Z @ 0x180107728 (--$use_facet@V-$numpunct@_W@std@@@std@@YAAEBV-$numpunct@_W@0@AEBVlocale@0@@Z.c)
 *     ??4?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEAAAEAV01@_W@Z @ 0x180107E14 (--4-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEAAAEAV01@_W@Z.c)
 *     ?_Assign_rv@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX$$QEAV12@@Z @ 0x180108288 (-_Assign_rv@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?falsename@?$numpunct@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180111814 (-falsename@-$numpunct@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@XZ.c)
 *     ?truename@?$numpunct@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180117914 (-truename@-$numpunct@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@2.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=2
std::ostreambuf_iterator<wchar_t> *__fastcall std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::do_put(
        std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t> > *this,
        std::ostreambuf_iterator<wchar_t> *result,
        std::ostreambuf_iterator<wchar_t> *_Dest,
        std::ios_base *_Iosbase,
        wchar_t _Fill,
        bool _Val)
{
  const std::locale *v9; // rax
  std::numpunct<unsigned short> *v10; // rbx
  std::_Facet_base *v11; // rax
  std::wstring *v12; // rax
  std::wstring *v13; // rbx
  __int64 Wide; // rbx
  unsigned __int64 Mysize; // rdi
  unsigned __int64 v16; // rbx
  std::ostreambuf_iterator<wchar_t> v17; // xmm0
  std::ostreambuf_iterator<wchar_t> v18; // xmm0
  std::wstring *p_Str; // rsi
  std::ostreambuf_iterator<wchar_t> v20; // xmm0
  std::locale resulta[2]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v23; // [rsp+50h] [rbp-49h]
  std::wstring _Str; // [rsp+58h] [rbp-41h] BYREF
  std::wstring v25; // [rsp+78h] [rbp-21h] BYREF

  v23 = -2LL;
  if ( (_Iosbase->_Fmtfl & 0x4000) != 0 )
  {
    v9 = std::ios_base::getloc(_Iosbase, resulta);
    v10 = (std::numpunct<unsigned short> *)std::use_facet<std::numpunct<wchar_t>>(v9);
    if ( resulta[0]._Ptr )
    {
      v11 = resulta[0]._Ptr->_Decref(resulta[0]._Ptr);
      if ( v11 )
        ((void (__fastcall *)(std::_Facet_base *, __int64))v11->~std::_Facet_base)(v11, 1LL);
    }
    _Str._Myres = 7LL;
    _Str._Mysize = 0LL;
    _Str._Bx._Buf[0] = 0;
    if ( _Val )
      v12 = std::numpunct<wchar_t>::truename(v10, &v25);
    else
      v12 = std::numpunct<unsigned short>::falsename(v10, &v25);
    v13 = (std::wstring *)v12;
    if ( &_Str != (std::wstring *)v12 )
    {
      if ( _Str._Myres >= 8 )
        operator delete(_Str._Bx._Ptr);
      _Str._Myres = 7LL;
      _Str._Mysize = 0LL;
      _Str._Bx._Buf[0] = 0;
      std::wstring::_Assign_rv(&_Str, v13);
    }
    if ( v25._Myres >= 8 )
      operator delete(v25._Bx._Ptr);
    Wide = _Iosbase->_Wide;
    Mysize = _Str._Mysize;
    if ( Wide <= 0 || Wide <= _Str._Mysize )
      v16 = 0LL;
    else
      v16 = Wide - _Str._Mysize;
    if ( (_Iosbase->_Fmtfl & 0x1C0) != 0x40 )
    {
      v17 = *_Dest;
      *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr = *_Dest;
      if ( v16 )
      {
        do
        {
          std::ostreambuf_iterator<wchar_t>::operator=((std::ostreambuf_iterator<wchar_t> *)resulta, _Fill);
          --v16;
        }
        while ( v16 );
        Mysize = _Str._Mysize;
        v17 = *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr;
      }
      *_Dest = v17;
      v16 = 0LL;
    }
    v18 = *_Dest;
    *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr = *_Dest;
    p_Str = &_Str;
    if ( _Str._Myres >= 8 )
      p_Str = (std::wstring *)_Str._Bx._Ptr;
    if ( Mysize )
    {
      do
      {
        std::ostreambuf_iterator<wchar_t>::operator=((std::ostreambuf_iterator<wchar_t> *)resulta, p_Str->_Bx._Buf[0]);
        p_Str = (std::wstring *)((char *)p_Str + 2);
        --Mysize;
      }
      while ( Mysize );
      v18 = *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr;
    }
    *_Dest = v18;
    _Iosbase->_Wide = 0LL;
    v20 = *_Dest;
    *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr = *_Dest;
    if ( v16 )
    {
      do
      {
        std::ostreambuf_iterator<wchar_t>::operator=((std::ostreambuf_iterator<wchar_t> *)resulta, _Fill);
        --v16;
      }
      while ( v16 );
      v20 = *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr;
    }
    *result = v20;
    if ( _Str._Myres >= 8 )
      operator delete(_Str._Bx._Ptr);
  }
  else
  {
    *(std::ostreambuf_iterator<wchar_t> *)&resulta[0]._Ptr = *_Dest;
    ((void (__fastcall *)(std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t> > *, std::ostreambuf_iterator<wchar_t> *, std::locale *))this->do_put)(
      this,
      result,
      resulta);
  }
  return result;
}
