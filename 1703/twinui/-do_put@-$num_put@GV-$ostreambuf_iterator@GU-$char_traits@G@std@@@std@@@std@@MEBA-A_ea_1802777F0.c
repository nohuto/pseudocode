/*
 * XREFs of ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@G_N@Z @ 0x1802777F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18001C964 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1800FF9B8 (--1locale@std@@QEAA@XZ.c)
 *     ?falsename@?$numpunct@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180111814 (-falsename@-$numpunct@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@XZ.c)
 *     ?truename@?$numpunct@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180117914 (-truename@-$numpunct@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@2.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z @ 0x18026F254 (--$use_facet@V-$numpunct@G@std@@@std@@YAAEBV-$numpunct@G@0@AEBVlocale@0@@Z.c)
 *     ?_Put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@PEBG_K@Z @ 0x180276E38 (-_Put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?_Rep@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@G_K@Z @ 0x180276E94 (-_Rep@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=2
std::ostreambuf_iterator<unsigned short> *__fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *this,
        std::ostreambuf_iterator<unsigned short> *result,
        std::ostreambuf_iterator<unsigned short> *_Dest,
        std::ios_base *_Iosbase,
        wchar_t _Fill,
        bool _Val)
{
  std::locale *v10; // rax
  std::numpunct<unsigned short> *v11; // rbx
  std::wstring *v12; // rax
  __int64 Wide; // rbx
  unsigned __int64 Mysize; // rcx
  unsigned __int64 v15; // rbx
  std::wstring *p_Str; // r9
  std::locale resulta[2]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v19; // [rsp+50h] [rbp-49h]
  std::wstring _Str; // [rsp+58h] [rbp-41h] BYREF
  std::wstring v21; // [rsp+78h] [rbp-21h] BYREF

  v19 = -2LL;
  if ( (_Iosbase->_Fmtfl & 0x4000) != 0 )
  {
    v10 = std::ios_base::getloc(_Iosbase, resulta);
    v11 = (std::numpunct<unsigned short> *)std::use_facet<std::numpunct<unsigned short>>(v10);
    std::locale::~locale(resulta);
    _Str._Myres = 7LL;
    _Str._Mysize = 0LL;
    _Str._Bx._Buf[0] = 0;
    if ( _Val )
      v12 = std::numpunct<wchar_t>::truename(v11, &v21);
    else
      v12 = std::numpunct<unsigned short>::falsename(v11, &v21);
    std::wstring::assign(&_Str, v12);
    std::wstring::_Tidy(&v21, 1, 0LL);
    Wide = _Iosbase->_Wide;
    Mysize = _Str._Mysize;
    if ( Wide <= 0 || Wide <= _Str._Mysize )
      v15 = 0LL;
    else
      v15 = Wide - _Str._Mysize;
    if ( (_Iosbase->_Fmtfl & 0x1C0) != 0x40 )
    {
      *(std::ostreambuf_iterator<unsigned short> *)&resulta[0]._Ptr = *_Dest;
      *_Dest = *std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
                  this,
                  (std::ostreambuf_iterator<unsigned short> *)&v21,
                  (std::ostreambuf_iterator<unsigned short> *)resulta,
                  _Fill,
                  v15);
      v15 = 0LL;
      Mysize = _Str._Mysize;
    }
    *(std::ostreambuf_iterator<unsigned short> *)&resulta[0]._Ptr = *_Dest;
    p_Str = &_Str;
    if ( _Str._Myres >= 8 )
      p_Str = (std::wstring *)_Str._Bx._Ptr;
    *_Dest = *std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                this,
                (std::ostreambuf_iterator<unsigned short> *)&v21,
                (std::ostreambuf_iterator<unsigned short> *)resulta,
                p_Str->_Bx._Buf,
                Mysize);
    _Iosbase->_Wide = 0LL;
    *(std::ostreambuf_iterator<unsigned short> *)&resulta[0]._Ptr = *_Dest;
    std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
      this,
      result,
      (std::ostreambuf_iterator<unsigned short> *)resulta,
      _Fill,
      v15);
    std::wstring::_Tidy(&_Str, 1, 0LL);
  }
  else
  {
    *(std::ostreambuf_iterator<unsigned short> *)&resulta[0]._Ptr = *_Dest;
    ((void (__fastcall *)(std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *, std::ostreambuf_iterator<unsigned short> *, std::locale *))this->do_put)(
      this,
      result,
      resulta);
  }
  return result;
}
