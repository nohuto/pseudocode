/*
 * XREFs of ?EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180122294
 * Callers:
 *     ?StaticEtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180127200 (-StaticEtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetAutologgerLocation@ETWConsumer@Diagnostics@Microsoft@@SA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180123490 (-GetAutologgerLocation@ETWConsumer@Diagnostics@Microsoft@@SA-BV-$basic_string@GU-$char_traits@G@.c)
 *     ?ProcessOfflineETLLogs@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801254F4 (-ProcessOfflineETLLogs@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012560C (-ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G@.c)
 *     ?SettingsAvailable@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18012697C (-SettingsAvailable@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180175B6C (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x180175BC0 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::EtlProcessingThreadProc(
        Microsoft::Diagnostics::ETWConsumer *this,
        unsigned int a2,
        bool a3)
{
  char v4; // di
  const GUID *v5; // r8
  const GUID *v6; // r9
  const char *v7; // r9
  __int64 result; // rax
  char v9; // di
  const WCHAR *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  const GUID *v13; // r8
  const GUID *v14; // r9
  int v15; // eax
  const GUID *v16; // r8
  const GUID *v17; // r9
  const WCHAR *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  const GUID *v21; // r8
  const GUID *v22; // r9
  int v23; // eax
  int cData; // [rsp+20h] [rbp-3A8h]
  int pData; // [rsp+28h] [rbp-3A0h]
  int v26; // [rsp+40h] [rbp-388h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp-380h] BYREF
  char v28; // [rsp+50h] [rbp-378h]
  _QWORD v29[2]; // [rsp+58h] [rbp-370h] BYREF
  int v30[2]; // [rsp+68h] [rbp-360h] BYREF
  __int64 v31; // [rsp+70h] [rbp-358h]
  __int64 v32; // [rsp+78h] [rbp-350h]
  char v33; // [rsp+80h] [rbp-348h] BYREF
  char v34; // [rsp+90h] [rbp-338h] BYREF
  _BYTE v35[32]; // [rsp+A0h] [rbp-328h] BYREF
  _BYTE v36[32]; // [rsp+C0h] [rbp-308h] BYREF
  LPCWSTR pszPath[4]; // [rsp+E0h] [rbp-2E8h] BYREF
  LPCWSTR v38[4]; // [rsp+100h] [rbp-2C8h] BYREF
  _BYTE v39[8]; // [rsp+120h] [rbp-2A8h] BYREF
  _BYTE v40[504]; // [rsp+128h] [rbp-2A0h] BYREF
  _BYTE v41[16]; // [rsp+320h] [rbp-A8h] BYREF
  _BYTE v42[32]; // [rsp+330h] [rbp-98h] BYREF
  _BYTE v43[32]; // [rsp+350h] [rbp-78h] BYREF
  _BYTE v44[32]; // [rsp+370h] [rbp-58h] BYREF
  _BYTE v45[32]; // [rsp+390h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C8h] [rbp+0h]

  v32 = -2LL;
  try
  {
    v4 = dword_18026EB98;
    TokenHandle = 0LL;
    v28 = 0;
    Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, a2, a3);
    *((_DWORD *)this + 86) = 0;
    *((_DWORD *)this + 82) = 0;
    if ( Microsoft::Diagnostics::ScenarioManager::SettingsAvailable(xmmword_18026EA98) )
    {
      v9 = v4 & 1;
      if ( v9 )
      {
        std::wstring::wstring(
          (char *)pszPath,
          L"%DiagtrackStorageRoot%\\ETLLogs\\ShutdownLogger\\AutoLogger-Diagtrack-Listener.etl");
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)pszPath, 0LL);
        v10 = (const WCHAR *)pszPath;
        if ( pszPath[3] >= (LPCWSTR)8 )
          v10 = pszPath[0];
        if ( PathFileExistsW(v10) )
        {
          v11 = std::wstring::wstring((__int64)v35);
          v12 = Microsoft::Diagnostics::ETWConsumer::ProcessSingleETLFile(this, v11);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1482LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
              (const char *)(unsigned int)v12);
        }
        std::wstring::_Tidy_deallocate((__int64)pszPath);
      }
      else
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4210uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E9875, v13, v14, 2u, (EVENT_DATA_DESCRIPTOR *)v43);
        *((_DWORD *)this + 86) = 2;
        ++*((_DWORD *)this + 82);
      }
      if ( v9 )
      {
        v15 = Microsoft::Diagnostics::ETWConsumer::ProcessOfflineETLLogs(this);
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1498LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            (const char *)(unsigned int)v15);
      }
      else
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4210uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E97C7, v16, v17, 2u, (EVENT_DATA_DESCRIPTOR *)v44);
        *((_DWORD *)this + 86) = 3;
        ++*((_DWORD *)this + 82);
      }
      if ( v9 )
      {
        Microsoft::Diagnostics::ETWConsumer::GetAutologgerLocation(v38);
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v38, 0LL);
        v18 = (const WCHAR *)v38;
        if ( v38[3] >= (LPCWSTR)8 )
          v18 = v38[0];
        if ( PathFileExistsW(v18) )
        {
          v19 = std::wstring::wstring((__int64)v36);
          v20 = Microsoft::Diagnostics::ETWConsumer::ProcessSingleETLFile(this, v19);
          if ( v20 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1518LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
              (const char *)(unsigned int)v20);
        }
        std::wstring::_Tidy_deallocate((__int64)v38);
      }
      else
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4210uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E9818, v21, v22, 2u, (EVENT_DATA_DESCRIPTOR *)v45);
        *((_DWORD *)this + 86) = 4;
        ++*((_DWORD *)this + 82);
      }
      LOBYTE(pData) = 0;
      LOBYTE(cData) = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v39,
        L"ETWConsumer_EtlProcessingEndSummary_0",
        0x400000000000LL,
        0LL,
        cData,
        pData);
      v29[0] = L"NumberOfErrors";
      v29[1] = 14LL;
      JsonBuilder::AddValue(
        (unsigned int)v40,
        (unsigned int)&v33,
        0,
        (unsigned int)v41,
        (__int64)v29,
        246,
        4,
        (__int64)this + 328);
      v26 = *((_DWORD *)this + 86);
      *(_QWORD *)v30 = L"LastError";
      v31 = 9LL;
      JsonBuilder::AddValue(
        (unsigned int)v40,
        (unsigned int)&v34,
        0,
        (unsigned int)v41,
        (__int64)v30,
        247,
        4,
        (__int64)&v26);
      v23 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v39,
              0);
      if ( v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1535LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v23);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v39);
      Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
      result = 0LL;
    }
    else
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x210uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E98D0, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)v42);
      *((_DWORD *)this + 86) = 1;
      ++*((_DWORD *)this + 82);
      Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x602,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           v7);
  }
  return result;
}
