/*
 * XREFs of ?GetSearchCriteria@CDataDeployment@@KA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180229E94
 * Callers:
 *     ?BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z @ 0x180229980 (-BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?BuildSearchCriteriaForAllCategories@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@2@@Z @ 0x180229B74 (-BuildSearchCriteriaForAllCategories@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?_Tidy@?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ @ 0x18022A700 (-_Tidy@-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDataDeployment::GetSearchCriteria(__int64 a1)
{
  _QWORD v3[4]; // [rsp+48h] [rbp-28h] BYREF

  v3[0] = &std::_Func_impl<std::_Callable_obj<_lambda_dd41c74b491988daf833d91ef0589297_,0>,std::allocator<std::_Func_class<std::wstring,std::wstring const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,std::wstring,std::wstring const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v3[3] = v3;
  BuildSearchCriteriaForAllCategories(a1, (__int64)v3);
  std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v3);
  std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v3);
  return a1;
}
