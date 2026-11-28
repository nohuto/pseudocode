/*
 * XREFs of _lambda_40d81cbda1559f41ef082e88bee9c69e_::operator() @ 0x1800B8854
 * Callers:
 *     ?_Do_call@?$_Func_impl@V_lambda_40d81cbda1559f41ef082e88bee9c69e_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAA_NAEBVCAutoFindFile@@@Z @ 0x1800BCDF0 (-_Do_call@-$_Func_impl@V_lambda_40d81cbda1559f41ef082e88bee9c69e_@@V-$allocator@H@std@@_NAEBVCAu.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800819F4 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?LoadFromFile@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVCParsingErrorInfo@23@W4ScenarioType@@AEAUScenarioStorageState@@_N@Z @ 0x1800BA4F0 (-LoadFromFile@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVCParsingErrorInfo@23@W4Scenar.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_40d81cbda1559f41ef082e88bee9c69e_::operator()(_QWORD *a1, __int64 a2)
{
  _QWORD *FullFilePath; // rax
  __int64 v4; // r8
  _QWORD *v5; // rdx
  int v6; // eax
  char v8; // [rsp+28h] [rbp-40h]
  _QWORD v9[4]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  FullFilePath = CAutoFindFile::getFullFilePath(a2, v9);
  v5 = FullFilePath;
  if ( FullFilePath[3] >= 8uLL )
    v5 = (_QWORD *)*FullFilePath;
  v8 = 1;
  v6 = Microsoft::Diagnostics::CScenarioManager::LoadFromFile(*a1, v5, v4, 0LL, a1[1], v8, -2LL);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x513,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v6);
  std::wstring::_Tidy(v9, 1, 0LL);
  return 1;
}
