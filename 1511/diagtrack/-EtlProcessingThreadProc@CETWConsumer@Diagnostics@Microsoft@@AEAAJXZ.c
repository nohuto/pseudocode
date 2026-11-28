/*
 * XREFs of ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180007754
 * Callers:
 *     ?StaticEtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180007130 (-StaticEtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x180007150 (-UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ?SettingsAvailable@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180007234 (-SettingsAvailable@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G.c)
 *     ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007CA4 (--1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ProcessOfflineETLLogs@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180009184 (-ProcessOfflineETLLogs@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x180049994 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::EtlProcessingThreadProc(
        Microsoft::Diagnostics::CETWConsumer *this)
{
  int v2; // ebx
  const WCHAR *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rax
  int v6; // eax
  int v7; // eax
  const WCHAR *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  int v11; // eax
  wil *v12; // rcx
  __int64 result; // rax
  UINT32 cData; // [rsp+20h] [rbp-98h]
  UINT32 cDataa; // [rsp+20h] [rbp-98h]
  _DWORD v16[4]; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v17[2]; // [rsp+40h] [rbp-78h] BYREF
  char v18; // [rsp+50h] [rbp-68h]
  __int64 v19; // [rsp+58h] [rbp-60h]
  LPCWSTR pszPath[3]; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int64 v21; // [rsp+78h] [rbp-40h]
  _BYTE pData[32]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v19 = -2LL;
  try
  {
    Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, v16, 0LL);
    v17[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    v17[1] = 0LL;
    v18 = 0;
    Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege((Microsoft::Diagnostics::CThreadPrivilegeManager *)v17);
    if ( Microsoft::Diagnostics::CScenarioManager::SettingsAvailable(qword_180176C98) )
    {
      v2 = v16[0] & 8;
      if ( (v16[0] & 8) != 0 )
      {
        std::wstring::wstring(
          pszPath,
          L"%DiagtrackStorageRoot%\\ETLLogs\\ShutdownLogger\\AutoLogger-Diagtrack-Listener.etl");
        Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(pszPath);
        v3 = (const WCHAR *)pszPath;
        if ( v21 >= 8 )
          v3 = pszPath[0];
        if ( PathFileExistsW(v3) )
        {
          v5 = std::wstring::wstring(pData, pszPath);
          v6 = Microsoft::Diagnostics::CETWConsumer::ProcessSingleETLFile(this, v5);
          if ( v6 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x3C1,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
              (const char *)(unsigned int)v6,
              cDataa);
        }
        LOBYTE(v4) = 1;
        std::wstring::_Tidy(pszPath, v4, 0LL);
      }
      else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012BDBD, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( (v16[0] & 1) != 0 )
      {
        v7 = Microsoft::Diagnostics::CETWConsumer::ProcessOfflineETLLogs(this);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3CF,
            (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
            (const char *)(unsigned int)v7,
            cDataa);
      }
      else
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012BD6C, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
        HIBYTE(word_180176D78) = 0;
      }
      if ( v2 )
      {
        std::wstring::wstring(
          pszPath,
          L"%DiagtrackStorageRoot%\\ETLLogs\\AutoLogger\\AutoLogger-Diagtrack-Listener.etl");
        Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(pszPath);
        v8 = (const WCHAR *)pszPath;
        if ( v21 >= 8 )
          v8 = pszPath[0];
        if ( PathFileExistsW(v8) )
        {
          v10 = std::wstring::wstring(pData, pszPath);
          v11 = Microsoft::Diagnostics::CETWConsumer::ProcessSingleETLFile(this, v10);
          if ( v11 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x3E3,
              (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
              (const char *)(unsigned int)v11,
              cDataa);
        }
        LOBYTE(v9) = 1;
        std::wstring::_Tidy(pszPath, v9, 0LL);
      }
      else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012BD0F, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)v17);
      result = 0LL;
    }
    else
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012BE18, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      HIBYTE(word_180176D78) = 0;
      Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)v17);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    v16[0] = wil::ResultFromCaughtException(v12);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F0,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
      (const char *)v16[0],
      cData);
    return v16[0];
  }
  return result;
}
