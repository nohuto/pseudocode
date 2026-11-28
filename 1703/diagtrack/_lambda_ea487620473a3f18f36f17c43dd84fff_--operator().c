/*
 * XREFs of _lambda_ea487620473a3f18f36f17c43dd84fff_::operator() @ 0x18010ACFC
 * Callers:
 *     std::_Func_impl__lambda_ea487620473a3f18f36f17c43dd84fff__std::allocator_int__bool_CAutoFindFile_const_&___ptr64_::_Do_call @ 0x18010F490 (std--_Func_impl__lambda_ea487620473a3f18f36f17c43dd84fff__std--allocator_int__bool__ea_18010F490.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005B834 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?LoadFromFile@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVCParsingErrorInfo@23@W4ScenarioType@@AEAUScenarioStorageState@23@_N@Z @ 0x18010C28C (-LoadFromFile@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVCParsingErrorInfo@23@W4Scenar.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_ea487620473a3f18f36f17c43dd84fff_::operator()(_QWORD *a1, __int64 a2)
{
  _QWORD *FullFilePath; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // rdx
  int v7; // eax
  char v9; // [rsp+28h] [rbp-40h]
  _QWORD v10[4]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  FullFilePath = CAutoFindFile::getFullFilePath(a2, v10);
  v6 = FullFilePath;
  if ( FullFilePath[3] >= 8uLL )
    v6 = (_QWORD *)*FullFilePath;
  v9 = 0;
  LOBYTE(v5) = 1;
  v7 = Microsoft::Diagnostics::CScenarioManager::LoadFromFile(*a1, v6, v4, v5, a1[1], v9, -2LL);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x51B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v7);
  std::wstring::_Tidy_deallocate_only((__int64)v10);
  return 1;
}
