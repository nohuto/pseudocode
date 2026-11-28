/*
 * XREFs of _lambda_e92ab30aee2217ef77255e65cc0c0e6f_::operator() @ 0x18010AB34
 * Callers:
 *     std::_Func_impl__lambda_e92ab30aee2217ef77255e65cc0c0e6f__std::allocator_int__bool_CAutoFindFile_const_&___ptr64_::_Do_call @ 0x18010F480 (std--_Func_impl__lambda_e92ab30aee2217ef77255e65cc0c0e6f__std--allocator_int__bool__ea_18010F480.c)
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?getFileName@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005B810 (-getFileName@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005B834 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFC88 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsSoftLandingScenarioFileTrusted@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010C0F4 (-IsSoftLandingScenarioFileTrusted@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall lambda_e92ab30aee2217ef77255e65cc0c0e6f_::operator()(__int64 a1, __int64 a2)
{
  _QWORD *FullFilePath; // rax
  char IsSoftLandingScenarioFileTrusted; // bl
  const void **FileName; // rbx
  __int64 *v7; // rdx
  unsigned __int64 v8; // r8
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  unsigned __int64 v10; // r8
  const WCHAR *v11; // rax
  const WCHAR *v12; // rdx
  BOOL v13; // ebx
  const char *v14; // r9
  unsigned __int16 *v15; // rax
  unsigned __int64 v16; // r8
  Microsoft::Diagnostics::CWideStringStream *v17; // rax
  const void *v19[4]; // [rsp+28h] [rbp-58h] BYREF
  LPCWSTR lpNewFileName[6]; // [rsp+48h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  FullFilePath = CAutoFindFile::getFullFilePath(a2, v19);
  IsSoftLandingScenarioFileTrusted = Microsoft::Diagnostics::CScenarioManager::IsSoftLandingScenarioFileTrusted(
                                       *(_QWORD *)a1,
                                       FullFilePath);
  std::wstring::_Tidy_deallocate_only((__int64)v19);
  if ( IsSoftLandingScenarioFileTrusted )
  {
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)lpNewFileName);
    FileName = CAutoFindFile::getFileName(a2, v19);
    v7 = *(__int64 **)(a1 + 8);
    if ( (unsigned __int64)v7[3] >= 8 )
      v7 = (__int64 *)*v7;
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)v7 + v8) );
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)lpNewFileName,
                 (unsigned __int16 *)v7,
                 v8);
    v10 = (unsigned __int64)FileName[2];
    if ( (unsigned __int64)FileName[3] >= 8 )
      FileName = (const void **)*FileName;
    Microsoft::Diagnostics::CWideStringStream::AppendString(appended, (unsigned __int16 *)FileName, v10);
    std::wstring::_Tidy_deallocate_only((__int64)v19);
    v11 = (const WCHAR *)CAutoFindFile::getFullFilePath(a2, v19);
    v12 = (const WCHAR *)lpNewFileName;
    if ( lpNewFileName[3] >= (LPCWSTR)8 )
      v12 = lpNewFileName[0];
    if ( *((_QWORD *)v11 + 3) >= 8uLL )
      v11 = *(const WCHAR **)v11;
    v13 = CopyFileW(v11, v12, 0);
    if ( !v13 )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xC6E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        v14);
    std::wstring::_Tidy_deallocate_only((__int64)v19);
    if ( v13 )
      ++**(_DWORD **)(a1 + 16);
    std::wstring::_Tidy_deallocate_only((__int64)lpNewFileName);
  }
  else
  {
    v15 = (unsigned __int16 *)CAutoFindFile::getFullFilePath(a2, v19);
    v16 = *((_QWORD *)v15 + 2);
    if ( *((_QWORD *)v15 + 3) >= 8uLL )
      v15 = *(unsigned __int16 **)v15;
    v17 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            *(Microsoft::Diagnostics::CWideStringStream **)(a1 + 24),
            v15,
            v16);
    Microsoft::Diagnostics::CWideStringStream::AppendString(v17, L";", 1uLL);
    std::wstring::_Tidy_deallocate_only((__int64)v19);
    **(_DWORD **)(a1 + 32) = 6;
  }
  return 1;
}
