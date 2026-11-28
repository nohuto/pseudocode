/*
 * XREFs of _lambda_633412904759563f155ae3bc3a3b04a5_::operator() @ 0x1800C502C
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_633412904759563f155ae3bc3a3b04a5_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x1800C63A0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_633412904759563f155ae3bc3a3b04a5_@@$0A@@std@@V-.c)
 * Callees:
 *     ?LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000D15C (-LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_t.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000D914 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_633412904759563f155ae3bc3a3b04a5_::operator()(const wchar_t **a1, unsigned __int16 *a2)
{
  __int64 FullFilePath; // rax
  const wchar_t *v5; // rcx
  bool v6; // bl
  int SettingsFromFile; // eax
  void *v9[4]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  FullFilePath = CAutoFindFile::getFullFilePath(a2, (__int64)v9);
  v5 = *a1;
  if ( *(_QWORD *)(FullFilePath + 24) >= 8uLL )
    FullFilePath = *(_QWORD *)FullFilePath;
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(const wchar_t **)v5;
  v6 = _wcsicmp(v5, (const wchar_t *)FullFilePath) != 0;
  std::wstring::_Tidy(v9, 1, 0LL);
  if ( v6 )
  {
    CAutoFindFile::getFullFilePath(a2, (__int64)v9);
    SettingsFromFile = Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromFile((__int64)a1[1], v9);
    if ( SettingsFromFile < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x201,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)SettingsFromFile);
    std::wstring::_Tidy(v9, 1, 0LL);
  }
  return 1;
}
