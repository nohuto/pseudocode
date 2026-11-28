/*
 * XREFs of ?StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800FE15C
 * Callers:
 *     ?StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800FE4E0 (-StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??1?$vector@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18000326C (--1-$vector@V-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18003098C (-GetForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$shared_ptr@VIForwarder.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     _alloca_probe @ 0x1800529B0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     StringCopyWorkerW_0 @ 0x1800FEBF0 (StringCopyWorkerW_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::StartFileBackedShutdownLogger(
        Microsoft::Diagnostics::CETWConsumer *this)
{
  HRESULT v2; // eax
  int v3; // eax
  const wchar_t *v4; // r9
  signed int started; // eax
  const GUID *v6; // r9
  signed int v7; // edx
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  const char *v10; // r9
  __int64 result; // rax
  size_t cData; // [rsp+20h] [rbp-1128h]
  unsigned int v13; // [rsp+40h] [rbp-1108h] BYREF
  unsigned int v14; // [rsp+44h] [rbp-1104h] BYREF
  ULONG64 TraceHandle[2]; // [rsp+48h] [rbp-1100h] BYREF
  size_t pcchNewDestLength; // [rsp+58h] [rbp-10F0h] BYREF
  STRSAFE_PCNZWCH pszSrc[2]; // [rsp+60h] [rbp-10E8h] BYREF
  unsigned __int64 v18; // [rsp+70h] [rbp-10D8h]
  unsigned __int64 v19; // [rsp+78h] [rbp-10D0h]
  _BYTE Properties[4216]; // [rsp+80h] [rbp-10C8h] BYREF
  _QWORD pData[6]; // [rsp+1100h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1148h] [rbp+0h]

  TraceHandle[1] = -2LL;
  try
  {
    std::wstring::wstring(
      (char *)pszSrc,
      (char *)L"%DiagtrackStorageRoot%\\ETLLogs\\ShutdownLogger\\AutoLogger-Diagtrack-Listener.etl");
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)pszSrc);
    memset(Properties, 0, sizeof(Properties));
    *(_DWORD *)Properties = 4216;
    *(_DWORD *)&Properties[44] = 0x20000;
    *(_DWORD *)&Properties[116] = 2168;
    *(_DWORD *)&Properties[112] = 120;
    v2 = CLSIDFromString(L"{11D8A17B-F2D8-4733-B41B-6F4959ACD701}", (LPCLSID)&Properties[24]);
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        530LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v2);
    v14 = 0;
    Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
      HKEY_LOCAL_MACHINE,
      L"%DiagtrackRegistryRoot%",
      (const WCHAR *)L"AllowTimechangesToAffectEtwTimestamps",
      &v14);
    v3 = *(_DWORD *)&Properties[40];
    if ( v14 )
      v3 = 2;
    *(_DWORD *)&Properties[40] = v3;
    *(_DWORD *)&Properties[64] = 134217729;
    *(_DWORD *)&Properties[60] = 32;
    v4 = (const wchar_t *)pszSrc;
    if ( v19 >= 8 )
      v4 = pszSrc[0];
    if ( v18 > 0x7FFFFFFE )
    {
      if ( v18 != -1LL )
        *(_WORD *)&Properties[120] = 0;
    }
    else
    {
      StringCopyWorkerW_0((STRSAFE_LPWSTR)&Properties[120], v18 + 1, &pcchNewDestLength, v4, cData);
    }
    TraceHandle[0] = -1LL;
    started = StartTraceW(TraceHandle, L"AutoLogger-Diagtrack-Listener", (PEVENT_TRACE_PROPERTIES)Properties);
    v7 = started;
    if ( started > 0 )
    {
      v7 = (unsigned __int16)started | 0x80070000;
      v13 = v7;
    }
    else
    {
      v13 = started;
    }
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      pData[4] = &v13;
      pData[5] = 4LL;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_18017221A,
        (LPCGUID)0x10000,
        v6,
        3u,
        (EVENT_DATA_DESCRIPTOR *)pData);
      v7 = v13;
    }
    if ( v7 < 0 )
    {
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&GUID_NULL,
        (__int64)&GUID_NULL,
        0,
        0x1F4u,
        v7,
        3,
        (__int64)L"Failed to start ETW tracing session for Shutdown logger.");
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        567LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)v13);
    }
    Microsoft::Diagnostics::CScenarioManager::GetForwarders((__int64)qword_1801CEFA8, pData);
    v8 = (_QWORD *)pData[0];
    v9 = (_QWORD *)pData[1];
    while ( v8 != v9 )
    {
      if ( !*(_BYTE *)(*v8 + 8LL) )
        (*(void (__fastcall **)(Microsoft::Diagnostics::CETWConsumer *, _QWORD, ULONG64))(*(_QWORD *)this + 16LL))(
          this,
          *v8,
          TraceHandle[0]);
      v8 += 2;
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>((__int64)pData);
    std::wstring::_Tidy(pszSrc, 1, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x244,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           v10);
  }
  return result;
}
