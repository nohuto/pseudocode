/*
 * XREFs of ?BuildSearchCriteriaForAllCategories@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@2@@Z @ 0x18029CC74
 * Callers:
 *     ?GetSearchCriteria@CDataDeployment@@KA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18029CF8C (-GetSearchCriteria@CDataDeployment@@KA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D8214 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??R?$_Func_class@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@QEBA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XZ @ 0x1802692E0 (--R-$_Func_class@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@s.c)
 *     _lambda_505c72441598709c9c8de5d7f4303e6c_::operator() @ 0x18029C8B0 (_lambda_505c72441598709c9c8de5d7f4303e6c_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BuildSearchCriteriaForAllCategories(__int64 a1, __int64 a2)
{
  __int64 *v4; // rbx
  unsigned __int128 v6; // [rsp+30h] [rbp-58h] BYREF
  __int64 v7; // [rsp+40h] [rbp-48h]
  __int64 v8; // [rsp+48h] [rbp-40h]
  _QWORD v9[4]; // [rsp+50h] [rbp-38h] BYREF

  v7 = -2LL;
  v8 = a1;
  std::wstring::wstring((__int64)v9, (__int64)L"FC7C9913-7A1E-4B30-B602-3C62FFFD9B1A");
  std::_Func_class<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
    a2,
    a1);
  std::wstring::_Tidy(v9, 1, 0LL);
  v6 = __PAIR128__(a2, a1);
  v4 = (__int64 *)off_18032B270;
  do
    lambda_505c72441598709c9c8de5d7f4303e6c_::operator()((__int64)&v6, *v4++);
  while ( v4 != (__int64 *)&`CSearchCompletedCallback::_GetEntries'::`2'::_entries );
  return a1;
}
