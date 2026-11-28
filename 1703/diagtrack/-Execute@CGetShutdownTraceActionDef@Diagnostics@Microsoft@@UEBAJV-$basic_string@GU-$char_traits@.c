/*
 * XREFs of ?Execute@CGetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180083910
 * Callers:
 *     <none>
 * Callees:
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180007528 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___ @ 0x18000E130 (wil--ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800343DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x18003450C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800D2B14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18012FDBC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x18012FE40 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CGetShutdownTraceActionDef::Execute(
        unsigned __int64 a1,
        const void **a2,
        __int64 a3,
        Microsoft::Diagnostics::CWideStringStream *a4)
{
  Microsoft::Diagnostics::CWideStringStream *v7; // rax
  Microsoft::Diagnostics::CWideStringStream *v8; // rax
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v10; // rax
  Microsoft::Diagnostics::CWideStringStream *v11; // rax
  Microsoft::Diagnostics::CWideStringStream *v12; // rax
  unsigned int v13; // ebx
  Microsoft::Diagnostics::CWideStringStream *v14; // rax
  Microsoft::Diagnostics::CWideStringStream *v15; // rax
  unsigned __int16 *v16; // rdx
  Microsoft::Diagnostics::CWideStringStream *v17; // rax
  Microsoft::Diagnostics::CWideStringStream *v18; // rax
  Microsoft::Diagnostics::CWideStringStream *v19; // rax
  const WCHAR *v20; // rdx
  const WCHAR *v21; // rcx
  signed int LastError; // eax
  unsigned __int16 *v23; // rsi
  Microsoft::Diagnostics::CWideStringStream *v24; // rax
  unsigned __int64 v25; // r8
  Microsoft::Diagnostics::CWideStringStream *v26; // rax
  Microsoft::Diagnostics::CWideStringStream *v27; // rax
  Microsoft::Diagnostics::CWideStringStream *v28; // rax
  unsigned __int64 v29; // [rsp+20h] [rbp-118h] BYREF
  Microsoft::Diagnostics::CWideStringStream *v30; // [rsp+28h] [rbp-110h] BYREF
  Microsoft::Diagnostics::CWideStringStream **v31; // [rsp+30h] [rbp-108h] BYREF
  char v32; // [rsp+40h] [rbp-F8h]
  unsigned __int64 v33[4]; // [rsp+48h] [rbp-F0h] BYREF
  LPCWSTR lpExistingFileName[3]; // [rsp+68h] [rbp-D0h] BYREF
  unsigned __int64 v35; // [rsp+80h] [rbp-B8h]
  LPCWSTR lpNewFileName[4]; // [rsp+88h] [rbp-B0h] BYREF
  unsigned __int16 *v37[4]; // [rsp+A8h] [rbp-90h] BYREF
  _QWORD v38[6]; // [rsp+C8h] [rbp-70h] BYREF
  const void *Src[4]; // [rsp+F8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v33[2] = -2LL;
  v33[3] = (unsigned __int64)a2;
  v30 = a4;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
      (const char *)0x80070057LL);
    std::wstring::_Tidy_deallocate_only((__int64)a2);
    return 2147942487LL;
  }
  v33[0] = (unsigned __int64)&v30;
  v33[1] = a1;
  wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___((__int64)&v31, (__int128 *)v33);
  v29 = 0LL;
  Microsoft::Diagnostics::Utils::Registry::GetQword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%\\TraceManager",
    (const WCHAR *)L"ShutdownTraceHash",
    &v29);
  if ( v29 == *(_QWORD *)(a1 + 72) )
  {
    Microsoft::Diagnostics::Utils::Registry::GetQword(
      HKEY_LOCAL_MACHINE,
      L"%DiagtrackRegistryRoot%\\TraceManager",
      (const WCHAR *)L"ShutdownTraceBootId",
      v33);
    if ( v30 )
    {
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                   v30,
                   L"Found shutdown trace from from BootID: ",
                   0x27uLL);
      v10 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(appended);
      v11 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v10);
      v12 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v11);
      Microsoft::Diagnostics::CWideStringStream::operator<<(v12);
    }
    std::wstring::wstring((const void **)lpNewFileName, a2);
    std::wstring::wstring(Src, L"DiagTrackAlternativeShutdownLogger");
    v13 = Microsoft::Diagnostics::Utils::String::AppendPath(lpNewFileName, Src);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( (v13 & 0x80000000) == 0 )
    {
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)lpNewFileName);
      std::wstring::wstring((const void **)v37, L"%DiagtrackStorageRoot%\\ETLLogs\\ScenarioShutdownLogger");
      Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v38);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)v37);
      v16 = (unsigned __int16 *)v37;
      if ( v37[3] >= (unsigned __int16 *)8 )
        v16 = v37[0];
      v17 = Microsoft::Diagnostics::CWideStringStream::AppendString(
              (Microsoft::Diagnostics::CWideStringStream *)v38,
              v16,
              (unsigned __int64)v37[2]);
      v18 = Microsoft::Diagnostics::CWideStringStream::AppendString(v17, L"\\", 1uLL);
      v19 = Microsoft::Diagnostics::CWideStringStream::AppendString(v18, L"DiagTrackAlternativeShutdownLogger", 0x22uLL);
      Microsoft::Diagnostics::CWideStringStream::AppendString(v19, L".etl", 4uLL);
      std::wstring::wstring(lpExistingFileName, v38);
      v20 = (const WCHAR *)lpNewFileName;
      if ( lpNewFileName[3] >= (LPCWSTR)8 )
        v20 = lpNewFileName[0];
      v21 = (const WCHAR *)lpExistingFileName;
      if ( v35 >= 8 )
        v21 = lpExistingFileName[0];
      if ( CopyFileW(v21, v20, 1) || !v30 )
      {
        std::wstring::_Tidy_deallocate_only((__int64)lpExistingFileName);
        std::wstring::_Tidy_deallocate_only((__int64)v38);
        std::wstring::_Tidy_deallocate_only((__int64)v37);
        std::wstring::_Tidy_deallocate_only((__int64)lpNewFileName);
        std::wstring::_Tidy_deallocate_only((__int64)a2);
        return 0LL;
      }
      LastError = GetLastError();
      v13 = LastError;
      if ( LastError > 0 )
        v13 = (unsigned __int16)LastError | 0x80070000;
      v23 = (unsigned __int16 *)lpExistingFileName;
      if ( v35 >= 8 )
        v23 = (unsigned __int16 *)lpExistingFileName[0];
      v24 = Microsoft::Diagnostics::CWideStringStream::AppendString(v30, L"Failed to copy file: ", 0x15uLL);
      v25 = -1LL;
      do
        ++v25;
      while ( v23[v25] );
      v26 = Microsoft::Diagnostics::CWideStringStream::AppendString(v24, v23, v25);
      v27 = Microsoft::Diagnostics::CWideStringStream::AppendString(v26, L" With error: ", 0xDuLL);
      v28 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v27);
      Microsoft::Diagnostics::CWideStringStream::operator<<(v28);
      std::wstring::_Tidy_deallocate_only((__int64)lpExistingFileName);
      std::wstring::_Tidy_deallocate_only((__int64)v38);
      std::wstring::_Tidy_deallocate_only((__int64)v37);
      std::wstring::_Tidy_deallocate_only((__int64)lpNewFileName);
      if ( !v32 || !*v31 )
      {
LABEL_14:
        std::wstring::_Tidy_deallocate_only((__int64)a2);
        return v13;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x55,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
        (const char *)v13);
      std::wstring::_Tidy_deallocate_only((__int64)lpNewFileName);
      if ( !v32 || !*v31 )
        goto LABEL_14;
    }
    v14 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            *v31,
            L"Could not get file for shutdown trace with hash:",
            0x30uLL);
    v15 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v14);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v15);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x47,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
    (const char *)0x87C5100DLL);
  if ( v32 )
  {
    if ( *v31 )
    {
      v7 = Microsoft::Diagnostics::CWideStringStream::AppendString(
             *v31,
             L"Could not get file for shutdown trace with hash:",
             0x30uLL);
      v8 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v7);
      Microsoft::Diagnostics::CWideStringStream::operator<<(v8);
    }
  }
  std::wstring::_Tidy_deallocate_only((__int64)a2);
  return 2277838861LL;
}
