/*
 * XREFs of ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180027754
 * Callers:
 *     ?StaticEtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x18004FFC0 (-StaticEtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x180044C2C (-UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180044D20 (--1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x18008083C (-FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?ProcessOfflineETLLogs@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800FD9EC (-ProcessOfflineETLLogs@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800FDB10 (-ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::EtlProcessingThreadProc(
        Microsoft::Diagnostics::CETWConsumer *this,
        unsigned int a2,
        bool a3)
{
  char v4; // r14
  Microsoft::Diagnostics::CScenarioManager *v5; // rsi
  char *v6; // rbx
  int v7; // edi
  const GUID *v8; // r8
  const GUID *v9; // r9
  bool v10; // di
  int v11; // eax
  const char *v12; // r9
  __int64 result; // rax
  int v14; // eax
  const WCHAR *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  int v18; // eax
  int v19; // eax
  const WCHAR *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // [rsp+38h] [rbp-140h] BYREF
  char v25; // [rsp+40h] [rbp-138h]
  __int64 v26; // [rsp+48h] [rbp-130h]
  _BYTE v27[32]; // [rsp+50h] [rbp-128h] BYREF
  _BYTE v28[32]; // [rsp+70h] [rbp-108h] BYREF
  LPCWSTR pszPath[4]; // [rsp+90h] [rbp-E8h] BYREF
  LPCWSTR v30[4]; // [rsp+B0h] [rbp-C8h] BYREF
  _BYTE pData[32]; // [rsp+D0h] [rbp-A8h] BYREF
  _BYTE v32[32]; // [rsp+F0h] [rbp-88h] BYREF
  _BYTE v33[32]; // [rsp+110h] [rbp-68h] BYREF
  _BYTE v34[32]; // [rsp+130h] [rbp-48h] BYREF
  void *retaddr; // [rsp+178h] [rbp+0h]

  v26 = -2LL;
  try
  {
    v4 = dword_1801CF070;
    v24 = 0LL;
    v25 = 0;
    Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege(
      (Microsoft::Diagnostics::CThreadPrivilegeManager *)&v24,
      a2,
      a3);
    v5 = qword_1801CEFA8;
    v6 = (char *)qword_1801CEFA8 + 408;
    v7 = *((_DWORD *)qword_1801CEFA8 + 104);
    if ( v7 == GetCurrentThreadId() )
    {
      v14 = *((_DWORD *)v6 + 3);
      if ( v14 == -1 )
        Microsoft::Diagnostics::Utils::FailFast(-1073741794, (unsigned __int64)v6, retaddr);
      else
        *((_DWORD *)v6 + 3) = v14 + 1;
    }
    else
    {
      AcquireSRWLockExclusive((PSRWLOCK)v6);
      _InterlockedExchange((volatile __int32 *)v6 + 2, GetCurrentThreadId());
    }
    v10 = *((_QWORD *)v5 + 54) != 0LL;
    v11 = *((_DWORD *)v6 + 3);
    if ( v11 )
    {
      *((_DWORD *)v6 + 3) = v11 - 1;
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)v6 + 2, 0);
      ReleaseSRWLockExclusive((PSRWLOCK)v6);
    }
    if ( v10 )
    {
      if ( (v4 & 8) != 0 )
      {
        std::wstring::wstring(
          pszPath,
          L"%DiagtrackStorageRoot%\\ETLLogs\\ShutdownLogger\\AutoLogger-Diagtrack-Listener.etl");
        Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)pszPath);
        v15 = (const WCHAR *)pszPath;
        if ( pszPath[3] >= (LPCWSTR)8 )
          v15 = pszPath[0];
        if ( PathFileExistsW(v15) )
        {
          v17 = std::wstring::wstring(v27, pszPath);
          v18 = Microsoft::Diagnostics::CETWConsumer::ProcessSingleETLFile(this, v17);
          if ( v18 < 0 )
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)retaddr,
              (void *)0x474,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
              (const char *)(unsigned int)v18);
        }
        LOBYTE(v16) = 1;
        std::wstring::_Tidy(pszPath, v16, 0LL);
      }
      else if ( (unsigned int)hProvider > 4
             && (qword_1801CD860 & 0x10000) != 0
             && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180172143, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)v32);
      }
      if ( (v4 & 1) != 0 )
      {
        v19 = Microsoft::Diagnostics::CETWConsumer::ProcessOfflineETLLogs(this);
        if ( v19 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)retaddr,
            (void *)0x482,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            (const char *)(unsigned int)v19);
      }
      else
      {
        if ( (unsigned int)hProvider > 4
          && (qword_1801CD860 & 0x10000) != 0
          && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
        {
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017204F, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)v33);
        }
        HIBYTE(word_1801CF078) = 0;
      }
      if ( (v4 & 8) != 0 )
      {
        std::wstring::wstring(v30, L"%DiagtrackStorageRoot%\\ETLLogs\\AutoLogger\\AutoLogger-Diagtrack-Listener.etl");
        Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)v30);
        v20 = (const WCHAR *)v30;
        if ( v30[3] >= (LPCWSTR)8 )
          v20 = v30[0];
        if ( PathFileExistsW(v20) )
        {
          v22 = std::wstring::wstring(v28, v30);
          v23 = Microsoft::Diagnostics::CETWConsumer::ProcessSingleETLFile(this, v22);
          if ( v23 < 0 )
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)retaddr,
              (void *)0x496,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
              (const char *)(unsigned int)v23);
        }
        LOBYTE(v21) = 1;
        std::wstring::_Tidy(v30, v21, 0LL);
      }
      else if ( (unsigned int)hProvider > 4
             && (qword_1801CD860 & 0x10000) != 0
             && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801720A0, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)v34);
      }
      Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)&v24);
      result = 0LL;
    }
    else
    {
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x10000) != 0
        && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801720FD, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      HIBYTE(word_1801CF078) = 0;
      Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)&v24);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           (wil::details::in1diag3 *)retaddr,
                           (void *)0x4A3,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           v12);
  }
  return result;
}
