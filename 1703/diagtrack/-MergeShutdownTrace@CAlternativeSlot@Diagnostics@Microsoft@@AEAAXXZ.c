/*
 * XREFs of ?MergeShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x180148DC8
 * Callers:
 *     ?OnServiceStartup@CAlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801493E0 (-OnServiceStartup@CAlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180007528 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x1800188C8 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180076B24 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$cha.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z @ 0x1800CEE84 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z.c)
 *     ?MergeShutdownTrace@CTracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180152038 (-MergeShutdownTrace@CTracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SetTemporaryFilePath@CTracer@Diagnostics@Microsoft@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801527E0 (-SetTemporaryFilePath@CTracer@Diagnostics@Microsoft@@QEAAJV-$basic_string@GU-$char_traits@G@std@.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::CAlternativeSlot::MergeShutdownTrace(
        Microsoft::Diagnostics::CAlternativeSlot *this)
{
  HKEY v2; // rcx
  HKEY v3; // rcx
  HKEY v4; // rcx
  unsigned __int16 *v5; // rdx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v7; // rax
  Microsoft::Diagnostics::CWideStringStream *v8; // rax
  const void **v9; // rax
  int v10; // eax
  HKEY v11; // rcx
  HKEY v12; // rcx
  const GUID *v13; // r8
  const GUID *v14; // r9
  HKEY v15; // rcx
  const GUID *v16; // r8
  const GUID *v17; // r9
  unsigned int cData; // [rsp+28h] [rbp-E0h]
  unsigned int cDataa; // [rsp+28h] [rbp-E0h]
  __int64 v20; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v21; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v22[3]; // [rsp+48h] [rbp-C0h] BYREF
  const void *Src[4]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int16 *v24[4]; // [rsp+80h] [rbp-88h] BYREF
  const void *v25[4]; // [rsp+A0h] [rbp-68h] BYREF
  const void *v26[5]; // [rsp+C0h] [rbp-48h] BYREF
  int v27; // [rsp+E8h] [rbp-20h]
  int v28; // [rsp+ECh] [rbp-1Ch]
  _BYTE pData[32]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int64 *v30; // [rsp+118h] [rbp+10h]
  int v31; // [rsp+120h] [rbp+18h]
  int v32; // [rsp+124h] [rbp+1Ch]
  unsigned __int64 *v33; // [rsp+128h] [rbp+20h]
  int v34; // [rsp+130h] [rbp+28h]
  int v35; // [rsp+134h] [rbp+2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v22[1] = -2LL;
  v21 = 0LL;
  v22[0] = 0LL;
  LODWORD(v20) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetQword(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%\\TraceManager",
              (const WCHAR *)L"StagingShutdownTraceHash",
              &v21) >= 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::GetQword(
      HKEY_LOCAL_MACHINE,
      L"%DiagtrackRegistryRoot%\\TraceManager",
      (const WCHAR *)L"StagingShutdownTraceBootId",
      v22);
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(
      v3,
      (char *)L"%DiagtrackRegistryRoot%\\TraceManager",
      (const WCHAR *)L"ShutdownTraceHash");
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(
      v4,
      (char *)L"%DiagtrackRegistryRoot%\\TraceManager",
      (const WCHAR *)L"ShutdownTraceBootId");
    std::wstring::wstring(Src, L"*.etl");
    std::wstring::wstring(v25, L"%DiagtrackStorageRoot%\\ETLLogs\\ScenarioShutdownLogger");
    Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(v25, Src);
    std::wstring::_Tidy_deallocate_only((__int64)v25);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    std::wstring::wstring((const void **)v24, L"%DiagtrackStorageRoot%\\ETLLogs\\ScenarioShutdownLogger");
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v26);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)v24);
    v5 = (unsigned __int16 *)v24;
    if ( v24[3] >= (unsigned __int16 *)8 )
      v5 = v24[0];
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)v26,
                 v5,
                 (unsigned __int64)v24[2]);
    v7 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
    v8 = Microsoft::Diagnostics::CWideStringStream::AppendString(v7, L"DiagTrackAlternativeShutdownLogger", 0x22uLL);
    Microsoft::Diagnostics::CWideStringStream::AppendString(v8, L".etl", 4uLL);
    v9 = std::wstring::wstring(Src, v26);
    v10 = Microsoft::Diagnostics::CTracer::SetTemporaryFilePath((char *)this + 504, v9);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2E2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
        (const char *)(unsigned int)v10);
    LODWORD(v20) = Microsoft::Diagnostics::CTracer::MergeShutdownTrace((Microsoft::Diagnostics::CAlternativeSlot *)((char *)this + 504));
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(
      v11,
      (char *)L"%DiagtrackRegistryRoot%\\TraceManager",
      (const WCHAR *)L"StagingShutdownTraceHash");
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(
      v12,
      (char *)L"%DiagtrackRegistryRoot%\\TraceManager",
      (const WCHAR *)L"StagingShutdownTraceBootId");
    if ( (int)v20 >= 0 )
    {
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY_LOCAL_MACHINE,
        L"%DiagtrackRegistryRoot%\\TraceManager",
        (const WCHAR *)L"ShutdownTraceHash",
        v21,
        cData);
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY_LOCAL_MACHINE,
        L"%DiagtrackRegistryRoot%\\TraceManager",
        (const WCHAR *)L"ShutdownTraceBootId",
        v22[0],
        cDataa);
      if ( (unsigned int)hProvider > 4 )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v30 = &v21;
          v31 = 8;
          v32 = 0;
          v33 = v22;
          v34 = 8;
          v35 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D154F, v13, v14, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
    std::wstring::_Tidy_deallocate_only((__int64)v26);
    std::wstring::_Tidy_deallocate_only((__int64)v24);
  }
  if ( (int)v20 < 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(
      v2,
      (char *)L"%DiagtrackRegistryRoot%\\TraceManager",
      (const WCHAR *)L"ShutdownTraceHash");
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(
      v15,
      (char *)L"%DiagtrackRegistryRoot%\\TraceManager",
      (const WCHAR *)L"ShutdownTraceBootId");
    std::wstring::wstring(v25, L"*.etl");
    std::wstring::wstring(Src, L"%DiagtrackStorageRoot%\\ETLLogs\\ScenarioShutdownLogger");
    Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(Src, v25);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    std::wstring::_Tidy_deallocate_only((__int64)v25);
    if ( (unsigned int)hProvider > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        v26[4] = &v20;
        v27 = 4;
        v28 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D150B, v16, v17, 3u, (EVENT_DATA_DESCRIPTOR *)v26);
      }
    }
  }
}
