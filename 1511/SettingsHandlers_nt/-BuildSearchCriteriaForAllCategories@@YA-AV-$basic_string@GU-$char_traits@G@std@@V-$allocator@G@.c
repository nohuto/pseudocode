/*
 * XREFs of ?BuildSearchCriteriaForAllCategories@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@2@@Z @ 0x180229B74
 * Callers:
 *     ?GetSearchCriteria@CDataDeployment@@KA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180229E94 (-GetSearchCriteria@CDataDeployment@@KA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180003BF0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18008944C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     _lambda_196a4c062d2d800b4642474164c19358_::operator() @ 0x1802296F0 (_lambda_196a4c062d2d800b4642474164c19358_--operator().c)
 *     ??R?$_Func_class@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@U_Nil@2@U32@U32@U32@U32@U32@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x180229894 (--R-$_Func_class@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@U_Nil@2@U3.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BuildSearchCriteriaForAllCategories(__int64 a1, __int64 a2)
{
  const char *v4; // rbx
  unsigned __int128 v6; // [rsp+30h] [rbp-58h] BYREF
  __int64 v7; // [rsp+40h] [rbp-48h]
  __int64 v8; // [rsp+48h] [rbp-40h]
  _QWORD v9[4]; // [rsp+50h] [rbp-38h] BYREF

  v8 = -2LL;
  v7 = a1;
  std::wstring::wstring((__int64)v9);
  std::_Func_class<std::wstring,std::wstring const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
    a2,
    a1,
    (__int64)v9);
  std::wstring::_Tidy(v9, 1, 0LL);
  v6 = __PAIR128__(a2, a1);
  v4 = (const char *)off_180336D08;
  do
  {
    lambda_196a4c062d2d800b4642474164c19358_::operator()((__int64)&v6);
    v4 += 8;
  }
  while ( v4 != "ios_base::badbit set" );
  return a1;
}
