/*
 * XREFs of ?IsAotPermitted@CAotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800F5458
 * Callers:
 *     ?StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F6174 (-StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EA4 (-IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@0@$$QEAV_lambda_cd1978c066bdf4604cb1827c94dead99_@@@Z @ 0x1800066D4 (--$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_cd197.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800154CC (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_1800154CC.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _lambda_e32d7dd13a589b69b5fba9f794a615f7_::operator() @ 0x1800F4E0C (_lambda_e32d7dd13a589b69b5fba9f794a615f7_--operator().c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CAotSlot::IsAotPermitted(Microsoft::Diagnostics::CAotSlot *this)
{
  Microsoft::Diagnostics::CTraceSlot *v1; // r8
  __int64 v2; // rdx
  __int64 v3; // r8
  const GUID *v4; // r9
  char v5; // di
  char v7; // [rsp+20h] [rbp-50h] BYREF
  char *v8; // [rsp+28h] [rbp-48h] BYREF
  __int64 v9; // [rsp+30h] [rbp-40h] BYREF
  char v10; // [rsp+38h] [rbp-38h]
  __int64 v11; // [rsp+40h] [rbp-30h]
  unsigned __int16 v12[16]; // [rsp+48h] [rbp-28h] BYREF

  v11 = -2LL;
  v7 = 0;
  v8 = &v7;
  wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&v9, &v8);
  if ( Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(v1) )
  {
    v7 = 0;
    v5 = 0;
  }
  else
  {
    std::wstring::wstring((char *)v12, (char *)L"ForceRunAOT");
    Microsoft::Diagnostics::Utils::IsTestHookEnabled(v12);
    v5 = 1;
    std::wstring::_Tidy(v12, 1, 0LL);
    v7 = 1;
  }
  if ( v10 )
  {
    v10 = 0;
    lambda_e32d7dd13a589b69b5fba9f794a615f7_::operator()(&v9, v2, v3, v4);
  }
  return v5;
}
