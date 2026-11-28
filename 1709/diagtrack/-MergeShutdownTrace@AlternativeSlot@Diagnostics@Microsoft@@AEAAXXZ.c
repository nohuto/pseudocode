/*
 * XREFs of ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x180111C64
 * Callers:
 *     ?OnServiceStartup@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180112360 (-OnServiceStartup@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180031760 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$cha.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z @ 0x180031830 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x18003D084 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180047DC4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F8B0 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SetTemporaryFilePath@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180110568 (-SetTemporaryFilePath@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string@GU-$char_traits@G@std@@.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::AlternativeSlot::MergeShutdownTrace(
        Microsoft::Diagnostics::AlternativeSlot *this)
{
  HKEY v2; // rcx
  HKEY v3; // rcx
  HKEY v4; // rcx
  const unsigned __int16 *v5; // rdx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v7; // rax
  Microsoft::Diagnostics::WideStringStream *v8; // rax
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  HKEY v14; // rcx
  HKEY v15; // rcx
  const GUID *v16; // r8
  const GUID *v17; // r9
  HKEY v18; // rcx
  const GUID *v19; // r8
  const GUID *v20; // r9
  unsigned int cData; // [rsp+28h] [rbp-E0h]
  unsigned int cDataa; // [rsp+28h] [rbp-E0h]
  __int64 v23; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v24; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v25[3]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *v26[4]; // [rsp+60h] [rbp-A8h] BYREF
  char v27[40]; // [rsp+80h] [rbp-88h] BYREF
  char pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 *v29; // [rsp+C8h] [rbp-40h]
  int v30; // [rsp+D0h] [rbp-38h]
  int v31; // [rsp+D4h] [rbp-34h]
  unsigned __int64 *v32; // [rsp+D8h] [rbp-30h]
  int v33; // [rsp+E0h] [rbp-28h]
  int v34; // [rsp+E4h] [rbp-24h]
  _BYTE v35[32]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 *v36; // [rsp+108h] [rbp+0h]
  int v37; // [rsp+110h] [rbp+8h]
  int v38; // [rsp+114h] [rbp+Ch]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v25[1] = -2LL;
  v24 = 0LL;
  v25[0] = 0LL;
  LODWORD(v23) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetQword(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%\\TraceManager",
              (const WCHAR *)L"StagingShutdownTraceHash",
              &v24) >= 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::GetQword(
      HKEY_LOCAL_MACHINE,
      L"%DiagtrackRegistryRoot%\\TraceManager",
      (const WCHAR *)L"StagingShutdownTraceBootId",
      v25);
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(
      v3,
      L"%DiagtrackRegistryRoot%\\TraceManager",
      (const WCHAR *)L"ShutdownTraceHash");
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(
      v4,
      L"%DiagtrackRegistryRoot%\\TraceManager",
      (const WCHAR *)L"ShutdownTraceBootId");
    std::wstring::wstring(pData, L"*.etl");
    std::wstring::wstring(v27, L"%DiagtrackStorageRoot%\\ETLLogs\\ScenarioShutdownLogger");
    Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((__int64)v27, (__int64)pData);
    std::wstring::_Tidy_deallocate((__int64)v27);
    std::wstring::_Tidy_deallocate((__int64)pData);
    std::wstring::wstring((char *)v26, L"%DiagtrackStorageRoot%\\ETLLogs\\ScenarioShutdownLogger");
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v35);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v26, 0LL);
    v5 = (const unsigned __int16 *)v26;
    if ( v26[3] >= (unsigned __int16 *)8 )
      v5 = v26[0];
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)v35,
                 v5,
                 (unsigned __int64)v26[2]);
    v7 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\", 1uLL);
    v8 = Microsoft::Diagnostics::WideStringStream::AppendString(v7, L"DiagTrackAlternativeShutdownLogger", 0x22uLL);
    Microsoft::Diagnostics::WideStringStream::AppendString(v8, L".etl", 4uLL);
    v9 = std::wstring::wstring((__int64)pData);
    v10 = Microsoft::Diagnostics::Tracer::SetTemporaryFilePath((__int64)this + 432, v9);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        836LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
        (const char *)(unsigned int)v10);
    LODWORD(v23) = Microsoft::Diagnostics::Tracer::MergeShutdownTrace(
                     (Microsoft::Diagnostics::AlternativeSlot *)((char *)this + 432),
                     v11,
                     v12,
                     v13);
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(
      v14,
      L"%DiagtrackRegistryRoot%\\TraceManager",
      (const WCHAR *)L"StagingShutdownTraceHash");
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(
      v15,
      L"%DiagtrackRegistryRoot%\\TraceManager",
      (const WCHAR *)L"StagingShutdownTraceBootId");
    if ( (int)v23 >= 0 )
    {
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY_LOCAL_MACHINE,
        L"%DiagtrackRegistryRoot%\\TraceManager",
        (const WCHAR *)L"ShutdownTraceHash",
        v24,
        cData);
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY_LOCAL_MACHINE,
        L"%DiagtrackRegistryRoot%\\TraceManager",
        (const WCHAR *)L"ShutdownTraceBootId",
        v25[0],
        cDataa);
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
        {
          v29 = &v24;
          v30 = 8;
          v31 = 0;
          v32 = v25;
          v33 = 8;
          v34 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E845F, v16, v17, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
    std::wstring::_Tidy_deallocate((__int64)v35);
    std::wstring::_Tidy_deallocate((__int64)v26);
  }
  if ( (int)v23 < 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(
      v2,
      L"%DiagtrackRegistryRoot%\\TraceManager",
      (const WCHAR *)L"ShutdownTraceHash");
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(
      v18,
      L"%DiagtrackRegistryRoot%\\TraceManager",
      (const WCHAR *)L"ShutdownTraceBootId");
    std::wstring::wstring(v27, L"*.etl");
    std::wstring::wstring(pData, L"%DiagtrackStorageRoot%\\ETLLogs\\ScenarioShutdownLogger");
    Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((__int64)pData, (__int64)v27);
    std::wstring::_Tidy_deallocate((__int64)pData);
    std::wstring::_Tidy_deallocate((__int64)v27);
    if ( hProvider > 2u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
      {
        v36 = &v23;
        v37 = 4;
        v38 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E84B3, v19, v20, 3u, (EVENT_DATA_DESCRIPTOR *)v35);
      }
    }
  }
}
