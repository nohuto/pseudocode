/*
 * XREFs of std::_Func_impl__lambda_9296eb6d5b6836d4fb72062ac2b35b63__std::allocator_int__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x18000D710
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180033C44 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVParsingErrorInfo@23@W4ScenarioType@@AEAUScenarioStorageState@23@_N@Z @ 0x1800C6560 (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVParsingErrorInfo@23@W4Scenario.c)
 */

char __fastcall std::_Func_impl__lambda_9296eb6d5b6836d4fb72062ac2b35b63__std::allocator_int__bool_AutoFindFile_const_____ptr64_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  _QWORD *FullFilePath; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // rdx
  int v7; // eax
  char v9; // [rsp+28h] [rbp-40h]
  unsigned __int64 v10[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  FullFilePath = (_QWORD *)AutoFindFile::getFullFilePath(a2, v10);
  v6 = FullFilePath;
  if ( FullFilePath[3] >= 8uLL )
    v6 = (_QWORD *)*FullFilePath;
  LOBYTE(v5) = 1;
  v9 = 0;
  v7 = Microsoft::Diagnostics::ScenarioManager::LoadFromFile(*(_QWORD *)(a1 + 8), v6, v4, v5, *(_QWORD *)(a1 + 16), v9);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1265LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v7);
  std::wstring::~wstring(v10);
  return 1;
}
