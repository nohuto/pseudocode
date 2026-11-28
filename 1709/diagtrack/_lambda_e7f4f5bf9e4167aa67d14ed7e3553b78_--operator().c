/*
 * XREFs of _lambda_e7f4f5bf9e4167aa67d14ed7e3553b78_::operator() @ 0x18000A934
 * Callers:
 *     std::_Func_impl__lambda_e7f4f5bf9e4167aa67d14ed7e3553b78__std::allocator_int__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x18000AB60 (std--_Func_impl__lambda_e7f4f5bf9e4167aa67d14ed7e3553b78__std--allocator_int__bool__ea_18000AB60.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180033C44 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18008556C (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_e7f4f5bf9e4167aa67d14ed7e3553b78_::operator()(const wchar_t **a1, __int64 a2)
{
  __int64 FullFilePath; // rax
  const wchar_t *v5; // rcx
  bool v6; // bl
  int SettingsFromFile; // eax
  unsigned __int64 v9[4]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  FullFilePath = AutoFindFile::getFullFilePath(a2, v9);
  v5 = *a1;
  if ( *(_QWORD *)(FullFilePath + 24) >= 8uLL )
    FullFilePath = *(_QWORD *)FullFilePath;
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(const wchar_t **)v5;
  v6 = _o__wcsicmp(v5, (const wchar_t *)FullFilePath) != 0;
  std::wstring::~wstring(v9);
  if ( v6 )
  {
    AutoFindFile::getFullFilePath(a2, v9);
    SettingsFromFile = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(a1[1], v9, 0LL);
    if ( SettingsFromFile < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1158LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)SettingsFromFile);
    std::wstring::~wstring(v9);
  }
  return 1;
}
