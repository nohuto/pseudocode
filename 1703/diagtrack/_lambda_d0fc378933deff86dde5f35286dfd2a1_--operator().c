/*
 * XREFs of _lambda_d0fc378933deff86dde5f35286dfd2a1_::operator() @ 0x1800EE804
 * Callers:
 *     std::_Func_impl__lambda_d0fc378933deff86dde5f35286dfd2a1__std::allocator_int__bool_CAutoFindFile_const_&___ptr64_::_Do_call @ 0x1800F1E70 (std--_Func_impl__lambda_d0fc378933deff86dde5f35286dfd2a1__std--allocator_int__bool__ea_1800F1E70.c)
 * Callees:
 *     ?LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800308D4 (-LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_t.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005B834 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_d0fc378933deff86dde5f35286dfd2a1_::operator()(_QWORD *a1, __int64 a2)
{
  _QWORD *FullFilePath; // rax
  _QWORD *v5; // rcx
  bool v6; // bl
  __int64 v7; // r8
  int SettingsFromFile; // eax
  _QWORD v10[4]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  FullFilePath = CAutoFindFile::getFullFilePath(a2, v10);
  v5 = (_QWORD *)*a1;
  if ( FullFilePath[3] >= 8uLL )
    FullFilePath = (_QWORD *)*FullFilePath;
  if ( v5[3] >= 8uLL )
    v5 = (_QWORD *)*v5;
  v6 = (unsigned int)_o__wcsicmp(v5, FullFilePath) != 0;
  std::wstring::_Tidy_deallocate_only((__int64)v10);
  if ( v6 )
  {
    CAutoFindFile::getFullFilePath(a2, v10);
    SettingsFromFile = Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromFile(a1[1], v10, v7);
    if ( SettingsFromFile < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3AA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)SettingsFromFile);
    std::wstring::_Tidy_deallocate_only((__int64)v10);
  }
  return 1;
}
