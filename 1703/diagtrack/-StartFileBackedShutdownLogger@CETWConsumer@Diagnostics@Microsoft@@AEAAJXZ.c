/*
 * XREFs of ?StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801559D0
 * Callers:
 *     ?StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180155D60 (-StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180008D04 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?GetForwarders@CScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18003AFF0 (-GetForwarders@CScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@VIForwarder.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800578E0 (-_Tidy@-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _alloca_probe @ 0x180088E00 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$AddPartCField@J@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x1800C9760 (--$AddPartCField@J@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1110 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     StringCopyWorkerW_0 @ 0x1801564E4 (StringCopyWorkerW_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::StartFileBackedShutdownLogger(
        Microsoft::Diagnostics::CETWConsumer *this)
{
  int v2; // eax
  const wchar_t *v3; // r9
  signed int started; // eax
  const GUID *v5; // r9
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  int v8; // eax
  _QWORD *v9; // rbx
  _QWORD *v10; // rdi
  const char *v11; // r9
  __int64 result; // rax
  size_t cData; // [rsp+20h] [rbp-12A8h]
  unsigned int v14; // [rsp+30h] [rbp-1298h] BYREF
  unsigned int v15; // [rsp+34h] [rbp-1294h] BYREF
  ULONG64 TraceHandle; // [rsp+38h] [rbp-1290h] BYREF
  size_t pcchNewDestLength; // [rsp+40h] [rbp-1288h] BYREF
  __int64 v18; // [rsp+48h] [rbp-1280h]
  __int64 v19; // [rsp+58h] [rbp-1270h]
  STRSAFE_PCNZWCH pszSrc[2]; // [rsp+60h] [rbp-1268h] BYREF
  unsigned __int64 v21; // [rsp+70h] [rbp-1258h]
  unsigned __int64 v22; // [rsp+78h] [rbp-1250h]
  _QWORD v23[48]; // [rsp+80h] [rbp-1248h] BYREF
  _BYTE Properties[4216]; // [rsp+200h] [rbp-10C8h] BYREF
  char pData[32]; // [rsp+1280h] [rbp-48h] BYREF
  unsigned int *v26; // [rsp+12A0h] [rbp-28h]
  __int64 v27; // [rsp+12A8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+12C8h] [rbp+0h]

  v19 = -2LL;
  try
  {
    std::wstring::wstring(
      (const void **)pszSrc,
      L"%DiagtrackStorageRoot%\\ETLLogs\\ShutdownLogger\\AutoLogger-Diagtrack-Listener.etl");
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)pszSrc);
    memset(Properties, 0, sizeof(Properties));
    *(_DWORD *)Properties = 4216;
    *(_DWORD *)&Properties[44] = 0x20000;
    *(_DWORD *)&Properties[116] = 2168;
    *(_DWORD *)&Properties[112] = 120;
    *(GUID *)&Properties[24] = Microsoft::Diagnostics::CETWConsumer::k_dtAutoLoggerSessionGuid;
    v15 = 0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(
      HKEY_LOCAL_MACHINE,
      L"%DiagtrackRegistryRoot%",
      (const WCHAR *)L"AllowTimechangesToAffectEtwTimestamps",
      &v15);
    v2 = *(_DWORD *)&Properties[40];
    if ( v15 == 1 )
      v2 = 2;
    *(_DWORD *)&Properties[40] = v2;
    *(_DWORD *)&Properties[64] = 134217729;
    *(_DWORD *)&Properties[60] = 32;
    v3 = (const wchar_t *)pszSrc;
    if ( v22 >= 8 )
      v3 = pszSrc[0];
    if ( v21 > 0x7FFFFFFE )
    {
      if ( v21 != -1LL )
        *(_WORD *)&Properties[120] = 0;
    }
    else
    {
      StringCopyWorkerW_0((STRSAFE_LPWSTR)&Properties[120], v21 + 1, &pcchNewDestLength, v3, cData);
    }
    TraceHandle = -1LL;
    started = StartTraceW(&TraceHandle, L"AutoLogger-Diagtrack-Listener", (PEVENT_TRACE_PROPERTIES)Properties);
    LODWORD(v5) = started;
    if ( started > 0 )
    {
      LODWORD(v5) = (unsigned __int16)started | 0x80070000;
      v14 = (unsigned int)v5;
    }
    else
    {
      v14 = started;
    }
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v26 = &v14;
      v27 = 4LL;
      TlgWrite(v6, &unk_1801D2965, v7, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      LODWORD(v5) = v14;
    }
    if ( (int)v5 < 0 )
    {
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        v23,
        (__int64)L"ETWConsumer_FailedToStartShutdownLogger_0",
        0x400000000000LL,
        0LL,
        0,
        0);
      pcchNewDestLength = (size_t)L"ErrorCode";
      v18 = 9LL;
      Microsoft::Diagnostics::CAsimovSyntheticEvent::AddPartCField<long>(
        (__int64)v23,
        (char **)&pcchNewDestLength,
        (char *)&v14);
      v8 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
             (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v23,
             1);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x23A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v8);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x23C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)v14);
    }
    Microsoft::Diagnostics::CScenarioManager::GetForwarders((__int64)xmmword_18024C4C8, &pcchNewDestLength);
    v9 = (_QWORD *)pcchNewDestLength;
    v10 = (_QWORD *)v18;
    while ( v9 != v10 )
    {
      if ( !*(_BYTE *)(*v9 + 8LL) )
        (*(void (__fastcall **)(Microsoft::Diagnostics::CETWConsumer *, _QWORD, ULONG64))(*(_QWORD *)this + 16LL))(
          this,
          *v9,
          TraceHandle);
      v9 += 2;
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Tidy((void **)&pcchNewDestLength);
    std::wstring::_Tidy_deallocate_only((__int64)pszSrc);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x249,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           v11);
  }
  return result;
}
