/*
 * XREFs of ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180042424
 * Callers:
 *     ?StaticEtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180077590 (-StaticEtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180041A00 (-ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G.c)
 *     ?ProcessOfflineETLLogs@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180042360 (-ProcessOfflineETLLogs@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1800592F4 (-UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800593E8 (--1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x1800CF064 (-FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::EtlProcessingThreadProc(
        Microsoft::Diagnostics::CETWConsumer *this)
{
  unsigned int v2; // edx
  bool v3; // r8
  Microsoft::Diagnostics::CScenarioManager *v4; // r14
  char *v5; // rbx
  int v6; // edi
  __int64 v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  const WCHAR *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  int v13; // eax
  const WCHAR *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  int v17; // eax
  const char *v18; // r9
  __int64 result; // rax
  int v20; // eax
  const GUID *v21; // r8
  const GUID *v22; // r9
  const GUID *v23; // r8
  const GUID *v24; // r9
  const GUID *v25; // r8
  const GUID *v26; // r9
  const GUID *v27; // r8
  const GUID *v28; // r9
  int cData; // [rsp+20h] [rbp-328h]
  int cDataa; // [rsp+20h] [rbp-328h]
  int Src; // [rsp+40h] [rbp-308h] BYREF
  unsigned int v32; // [rsp+48h] [rbp-300h] BYREF
  HANDLE TokenHandle; // [rsp+50h] [rbp-2F8h] BYREF
  char v34; // [rsp+58h] [rbp-2F0h]
  __int64 v35[2]; // [rsp+60h] [rbp-2E8h] BYREF
  __int64 v36[3]; // [rsp+70h] [rbp-2D8h] BYREF
  int v37; // [rsp+88h] [rbp-2C0h] BYREF
  int v38; // [rsp+98h] [rbp-2B0h] BYREF
  _BYTE v39[32]; // [rsp+A8h] [rbp-2A0h] BYREF
  _BYTE v40[32]; // [rsp+C8h] [rbp-280h] BYREF
  LPCWSTR pszPath[4]; // [rsp+E8h] [rbp-260h] BYREF
  LPCWSTR v42[5]; // [rsp+108h] [rbp-240h] BYREF
  void **v43; // [rsp+130h] [rbp-218h] BYREF
  int v44[66]; // [rsp+138h] [rbp-210h] BYREF
  int v45[28]; // [rsp+240h] [rbp-108h] BYREF
  _BYTE pData[32]; // [rsp+2B0h] [rbp-98h] BYREF
  _BYTE v47[32]; // [rsp+2D0h] [rbp-78h] BYREF
  _BYTE v48[32]; // [rsp+2F0h] [rbp-58h] BYREF
  _BYTE v49[32]; // [rsp+310h] [rbp-38h] BYREF
  void *retaddr; // [rsp+348h] [rbp+0h]

  v36[2] = -2LL;
  try
  {
    Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v32, 0);
    TokenHandle = 0LL;
    v34 = 0;
    Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, v2, v3);
    *((_DWORD *)this + 82) = 0;
    *((_DWORD *)this + 78) = 0;
    v4 = xmmword_18024C4C8;
    v5 = (char *)xmmword_18024C4C8 + 448;
    v6 = *((_DWORD *)xmmword_18024C4C8 + 114);
    if ( v6 == GetCurrentThreadId() )
    {
      v20 = *((_DWORD *)v5 + 3);
      if ( v20 == -1 )
        Microsoft::Diagnostics::Utils::Os::FailFast(-1073741794, (unsigned __int64)v5, retaddr);
      else
        *((_DWORD *)v5 + 3) = v20 + 1;
    }
    else
    {
      AcquireSRWLockExclusive((PSRWLOCK)v5);
      _InterlockedExchange((volatile __int32 *)v5 + 2, GetCurrentThreadId());
    }
    v7 = *((_QWORD *)v4 + 59);
    v8 = *((_DWORD *)v5 + 3);
    if ( v8 )
    {
      *((_DWORD *)v5 + 3) = v8 - 1;
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)v5 + 2, 0);
      ReleaseSRWLockExclusive((PSRWLOCK)v5);
    }
    if ( v7 )
    {
      v9 = v32 & 1;
      if ( (v32 & 1) != 0 )
      {
        std::wstring::wstring(
          pszPath,
          L"%DiagtrackStorageRoot%\\ETLLogs\\ShutdownLogger\\AutoLogger-Diagtrack-Listener.etl");
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(pszPath);
        v10 = (const WCHAR *)pszPath;
        if ( pszPath[3] >= (LPCWSTR)8 )
          v10 = pszPath[0];
        if ( PathFileExistsW(v10) )
        {
          v11 = std::wstring::wstring(v39, pszPath);
          v12 = Microsoft::Diagnostics::CETWConsumer::ProcessSingleETLFile((__int64)this, v11);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)retaddr,
              (void *)0x5E5,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
              (const char *)(unsigned int)v12,
              cData);
        }
        std::wstring::_Tidy_deallocate_only(pszPath);
      }
      else
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D27FE, v23, v24, 2u, (EVENT_DATA_DESCRIPTOR *)v47);
        *((_DWORD *)this + 82) = 2;
        ++*((_DWORD *)this + 78);
      }
      if ( v9 )
      {
        v13 = Microsoft::Diagnostics::CETWConsumer::ProcessOfflineETLLogs(this);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)retaddr,
            (void *)0x5F5,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            (const char *)(unsigned int)v13,
            cData);
      }
      else
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D2750, v25, v26, 2u, (EVENT_DATA_DESCRIPTOR *)v48);
        *((_DWORD *)this + 82) = 3;
        ++*((_DWORD *)this + 78);
        BYTE1(dword_18024C5C8) = 0;
      }
      if ( v9 )
      {
        std::wstring::wstring(v42, L"%DiagtrackStorageRoot%\\ETLLogs\\AutoLogger\\AutoLogger-Diagtrack-Listener.etl");
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v42);
        v14 = (const WCHAR *)v42;
        if ( v42[3] >= (LPCWSTR)8 )
          v14 = v42[0];
        if ( PathFileExistsW(v14) )
        {
          v15 = std::wstring::wstring(v40, v42);
          v16 = Microsoft::Diagnostics::CETWConsumer::ProcessSingleETLFile((__int64)this, v15);
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)retaddr,
              (void *)0x60A,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
              (const char *)(unsigned int)v16,
              cData);
        }
        std::wstring::_Tidy_deallocate_only(v42);
      }
      else
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D27A1, v27, v28, 2u, (EVENT_DATA_DESCRIPTOR *)v49);
        *((_DWORD *)this + 82) = 4;
        ++*((_DWORD *)this + 78);
      }
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)&v43,
        L"ETWConsumer_EtlProcessingEndSummary_0",
        0x400000000000LL,
        0,
        0,
        0,
        0);
      v43 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
      v35[0] = (__int64)L"NumberOfErrors";
      v35[1] = 14LL;
      JsonBuilder::AddValue((int)v44, (int)&v37, 0, (int)v45, (__int64)v35, 246, 4, (char *)this + 312);
      Src = *((_DWORD *)this + 82);
      v36[0] = (__int64)L"LastError";
      v36[1] = 9LL;
      JsonBuilder::AddValue((int)v44, (int)&v38, 0, (int)v45, (__int64)v36, 247, 4, &Src);
      v17 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
              (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v43,
              0);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)retaddr,
          (void *)0x61B,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v17,
          cDataa);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v43);
      Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)&TokenHandle);
      result = 0LL;
    }
    else
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D2859, v21, v22, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      *((_DWORD *)this + 82) = 1;
      ++*((_DWORD *)this + 78);
      BYTE1(dword_18024C5C8) = 0;
      Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)&TokenHandle);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           (wil::details::in1diag3 *)retaddr,
                           (void *)0x61E,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           v18);
  }
  return result;
}
