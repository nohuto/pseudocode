/*
 * XREFs of std::_Func_impl__lambda_8dee3a3af37ed2aaf49be26d2325a473__std::allocator_int__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x18000D680
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180033C44 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVParsingErrorInfo@23@W4ScenarioType@@AEAUScenarioStorageState@23@_N@Z @ 0x1800C6560 (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVParsingErrorInfo@23@W4Scenario.c)
 */

char __fastcall std::_Func_impl__lambda_8dee3a3af37ed2aaf49be26d2325a473__std::allocator_int__bool_AutoFindFile_const_____ptr64_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  _QWORD *FullFilePath; // rax
  __int64 v4; // r8
  _QWORD *v5; // rdx
  int v6; // eax
  char v8; // [rsp+28h] [rbp-40h]
  unsigned __int64 v9[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  FullFilePath = (_QWORD *)AutoFindFile::getFullFilePath(a2, v9);
  v5 = FullFilePath;
  if ( FullFilePath[3] >= 8uLL )
    v5 = (_QWORD *)*FullFilePath;
  v8 = 1;
  v6 = Microsoft::Diagnostics::ScenarioManager::LoadFromFile(*(_QWORD *)(a1 + 8), v5, v4, 0LL, *(_QWORD *)(a1 + 16), v8);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1253LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v6);
  std::wstring::~wstring(v9);
  return 1;
}
