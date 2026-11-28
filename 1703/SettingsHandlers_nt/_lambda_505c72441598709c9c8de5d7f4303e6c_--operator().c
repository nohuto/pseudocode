/*
 * XREFs of _lambda_505c72441598709c9c8de5d7f4303e6c_::operator() @ 0x18023F754
 * Callers:
 *     ?BuildSearchCriteriaForAllCategories@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@2@@Z @ 0x18023FA98 (-BuildSearchCriteriaForAllCategories@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006E744 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x180117D5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180117D5C.c)
 *     ??R?$_Func_class@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@QEBA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XZ @ 0x180215E38 (--R-$_Func_class@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@s.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_505c72441598709c9c8de5d7f4303e6c_::operator()(__int64 a1, void **a2)
{
  void *v3; // rax
  _QWORD *v4; // rax
  void *v5[4]; // [rsp+28h] [rbp-70h] BYREF
  void *v6[4]; // [rsp+48h] [rbp-50h] BYREF
  void *v7[4]; // [rsp+68h] [rbp-30h] BYREF

  std::wstring::wstring(v5, a2);
  v3 = (void *)std::_Func_class<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
                 *(_QWORD *)(a1 + 8),
                 (__int64)v7);
  v4 = std::operator+<unsigned short>(v6, L" OR ", v3);
  std::wstring::append(*(_QWORD **)a1, v4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::_Tidy(v6, 1, 0LL);
  std::wstring::_Tidy(v7, 1, 0LL);
  std::wstring::_Tidy(v5, 1, 0LL);
}
