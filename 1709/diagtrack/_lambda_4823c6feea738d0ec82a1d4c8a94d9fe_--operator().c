/*
 * XREFs of _lambda_4823c6feea738d0ec82a1d4c8a94d9fe_::operator() @ 0x18000CED8
 * Callers:
 *     std::_Func_impl__lambda_4823c6feea738d0ec82a1d4c8a94d9fe__std::allocator_int__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x18000D590 (std--_Func_impl__lambda_4823c6feea738d0ec82a1d4c8a94d9fe__std--allocator_int__bool__ea_18000D590.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800339C8 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180033C24 (-getFileName@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@X.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180033C44 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C5FF0 (-IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_strin.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall lambda_4823c6feea738d0ec82a1d4c8a94d9fe_::operator()(__int64 a1, __int64 a2)
{
  __int64 FullFilePath; // rax
  char IsSoftLandingScenarioFileTrusted; // bl
  __int64 FileName; // rbx
  __int64 *v7; // rdx
  unsigned __int64 v8; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  unsigned __int64 v10; // r8
  __int64 v11; // rax
  const WCHAR *v12; // rdx
  BOOL v13; // ebx
  const char *v14; // r9
  __int64 v15; // rax
  unsigned __int64 v16; // r8
  Microsoft::Diagnostics::WideStringStream *v17; // rax
  unsigned __int64 v19[4]; // [rsp+28h] [rbp-58h] BYREF
  LPCWSTR lpNewFileName[6]; // [rsp+48h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  FullFilePath = AutoFindFile::getFullFilePath(a2, v19);
  IsSoftLandingScenarioFileTrusted = Microsoft::Diagnostics::ScenarioManager::IsSoftLandingScenarioFileTrusted(
                                       *(_QWORD *)a1,
                                       FullFilePath);
  std::wstring::~wstring(v19);
  if ( IsSoftLandingScenarioFileTrusted )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)lpNewFileName);
    FileName = AutoFindFile::getFileName(a2, v19);
    v7 = *(__int64 **)(a1 + 8);
    if ( (unsigned __int64)v7[3] >= 8 )
      v7 = (__int64 *)*v7;
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)v7 + v8) );
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)lpNewFileName,
                 (const unsigned __int16 *)v7,
                 v8);
    v10 = *(_QWORD *)(FileName + 16);
    if ( *(_QWORD *)(FileName + 24) >= 8uLL )
      FileName = *(_QWORD *)FileName;
    Microsoft::Diagnostics::WideStringStream::AppendString(appended, (const unsigned __int16 *)FileName, v10);
    std::wstring::~wstring(v19);
    v11 = AutoFindFile::getFullFilePath(a2, v19);
    v12 = (const WCHAR *)lpNewFileName;
    if ( lpNewFileName[3] >= (LPCWSTR)8 )
      v12 = lpNewFileName[0];
    if ( *(_QWORD *)(v11 + 24) >= 8uLL )
      v11 = *(_QWORD *)v11;
    v13 = CopyFileW((LPCWSTR)v11, v12, 0);
    if ( !v13 )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xCC7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        v14);
    std::wstring::~wstring(v19);
    if ( v13 )
      ++**(_DWORD **)(a1 + 16);
    std::wstring::~wstring((unsigned __int64 *)lpNewFileName);
  }
  else
  {
    v15 = AutoFindFile::getFullFilePath(a2, v19);
    v16 = *(_QWORD *)(v15 + 16);
    if ( *(_QWORD *)(v15 + 24) >= 8uLL )
      v15 = *(_QWORD *)v15;
    v17 = Microsoft::Diagnostics::WideStringStream::AppendString(
            *(Microsoft::Diagnostics::WideStringStream **)(a1 + 24),
            (const unsigned __int16 *)v15,
            v16);
    Microsoft::Diagnostics::WideStringStream::AppendString(v17, L";", 1uLL);
    std::wstring::~wstring(v19);
    **(_DWORD **)(a1 + 32) = 6;
  }
  return 1;
}
