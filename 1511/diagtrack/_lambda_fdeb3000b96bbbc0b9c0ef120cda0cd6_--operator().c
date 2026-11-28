/*
 * XREFs of _lambda_fdeb3000b96bbbc0b9c0ef120cda0cd6_::operator() @ 0x1800C05C0
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_fdeb3000b96bbbc0b9c0ef120cda0cd6_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x1800C0BD0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_fdeb3000b96bbbc0b9c0ef120cda0cd6_@@$0A@@std@@V-.c)
 * Callees:
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000D914 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?LoadFromFile@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVCParsingErrorInfo@23@W4ScenarioType@@AEAUScenarioStorageState@@@Z @ 0x18000E260 (-LoadFromFile@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVCParsingErrorInfo@23@W4Scenar.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_fdeb3000b96bbbc0b9c0ef120cda0cd6_::operator()(__int64 *a1, unsigned __int16 *a2)
{
  __int64 FullFilePath; // rax
  __int64 v4; // r8
  const WCHAR *v5; // rdx
  int v6; // eax
  void *v8[4]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  FullFilePath = CAutoFindFile::getFullFilePath(a2, (__int64)v8);
  v5 = (const WCHAR *)FullFilePath;
  if ( *(_QWORD *)(FullFilePath + 24) >= 8uLL )
    v5 = *(const WCHAR **)FullFilePath;
  v6 = Microsoft::Diagnostics::CScenarioManager::LoadFromFile(*a1, v5, v4, 1, a1[1]);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x49C,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
      (const char *)(unsigned int)v6);
  std::wstring::_Tidy(v8, 1, 0LL);
  return 1;
}
