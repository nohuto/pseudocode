/*
 * XREFs of _lambda_c49846ec742b0103a1f3d85ab7e226c5_::operator() @ 0x18009F548
 * Callers:
 *     ?_Do_call@?$_Func_impl@V_lambda_c49846ec742b0103a1f3d85ab7e226c5_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAA_NAEBVCAutoFindFile@@@Z @ 0x1800A7A20 (-_Do_call@-$_Func_impl@V_lambda_c49846ec742b0103a1f3d85ab7e226c5_@@V-$allocator@H@std@@_NAEBVCAu.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180034648 (-LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_t.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800819F4 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_c49846ec742b0103a1f3d85ab7e226c5_::operator()(__int64 *a1, __int64 a2)
{
  _QWORD *v4; // rcx
  bool v5; // bl
  __int64 v6; // r8
  int SettingsFromFile; // eax
  _QWORD v9[4]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  CAutoFindFile::getFullFilePath(a2, v9);
  v4 = (_QWORD *)*a1;
  if ( *(_QWORD *)(*a1 + 24) >= 8uLL )
    v4 = (_QWORD *)*v4;
  v5 = (unsigned int)_o__wcsicmp(v4) != 0;
  std::wstring::_Tidy(v9, 1, 0LL);
  if ( v5 )
  {
    CAutoFindFile::getFullFilePath(a2, v9);
    SettingsFromFile = Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromFile(a1[1], (char *)v9, v6);
    if ( SettingsFromFile < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x332,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)SettingsFromFile);
    std::wstring::_Tidy(v9, 1, 0LL);
  }
  return 1;
}
