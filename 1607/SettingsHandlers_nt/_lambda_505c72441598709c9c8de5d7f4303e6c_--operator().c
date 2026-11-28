/*
 * XREFs of _lambda_505c72441598709c9c8de5d7f4303e6c_::operator() @ 0x18029C8B0
 * Callers:
 *     ?BuildSearchCriteriaForAllCategories@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@2@@Z @ 0x18029CC74 (-BuildSearchCriteriaForAllCategories@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800C675C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D8214 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x180132804 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??R?$_Func_class@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@QEBA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XZ @ 0x1802692E0 (--R-$_Func_class@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@s.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_505c72441598709c9c8de5d7f4303e6c_::operator()(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  _QWORD *v4; // rax
  _QWORD v5[4]; // [rsp+28h] [rbp-70h] BYREF
  _QWORD v6[4]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v7[4]; // [rsp+68h] [rbp-30h] BYREF

  std::wstring::wstring((__int64)v5, a2);
  v3 = std::_Func_class<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
         *(_QWORD *)(a1 + 8),
         (__int64)v7);
  v4 = (_QWORD *)std::operator+<unsigned short>((__int64)v6, L" OR ", v3);
  std::wstring::append(*(__int64 **)a1, v4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::_Tidy(v6, 1, 0LL);
  std::wstring::_Tidy(v7, 1, 0LL);
  std::wstring::_Tidy(v5, 1, 0LL);
}
