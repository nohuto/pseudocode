/*
 * XREFs of _lambda_addee26ae5f3a29c4db4703fac2cfab3_::operator() @ 0x18010AA94
 * Callers:
 *     std::_Func_impl__lambda_addee26ae5f3a29c4db4703fac2cfab3__std::allocator_int__bool_CAutoFindFile_const_&___ptr64_::_Do_call @ 0x18010F450 (std--_Func_impl__lambda_addee26ae5f3a29c4db4703fac2cfab3__std--allocator_int__bool__ea_18010F450.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005B834 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?LoadFromFile@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVCParsingErrorInfo@23@W4ScenarioType@@AEAUScenarioStorageState@23@_N@Z @ 0x18010C28C (-LoadFromFile@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVCParsingErrorInfo@23@W4Scenar.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_addee26ae5f3a29c4db4703fac2cfab3_::operator()(_QWORD *a1, __int64 a2)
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
      (void *)0x50E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v6);
  std::wstring::_Tidy_deallocate_only((__int64)v9);
  return 1;
}
