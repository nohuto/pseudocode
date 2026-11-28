/*
 * XREFs of _lambda_505c72441598709c9c8de5d7f4303e6c_::operator() @ 0x1801FC780
 * Callers:
 *     ?BuildSearchCriteriaForAllCategories@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@2@@Z @ 0x1801FCA9C (-BuildSearchCriteriaForAllCategories@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180067EC8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x180136CDC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180136CDC.c)
 *     ??R?$_Func_class@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@U_Nil@2@U32@U32@U32@U32@U32@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x1801FC85C (--R-$_Func_class@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@U_Nil@2@U3.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_505c72441598709c9c8de5d7f4303e6c_::operator()(__int64 a1, void **a2)
{
  void *v3; // rax
  _QWORD *v4; // rax
  void *v6[4]; // [rsp+28h] [rbp-70h] BYREF
  void *v7[4]; // [rsp+48h] [rbp-50h] BYREF
  void *v8[4]; // [rsp+68h] [rbp-30h] BYREF

  std::wstring::wstring(v6, a2);
  v3 = (void *)std::_Func_class<std::wstring,std::wstring const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
                 *(_QWORD *)(a1 + 8),
                 v8);
  v4 = std::operator+<unsigned short>(v7, L" OR ", v3);
  std::wstring::append(*(_QWORD **)a1, v4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::_Tidy(v7, 1, 0LL);
  std::wstring::_Tidy(v8, 1, 0LL);
  return std::wstring::_Tidy(v6, 1, 0LL);
}
