/*
 * XREFs of UtcSysprepGeneralize @ 0x1800822A0
 * Callers:
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x18008133C (-SysprepGeneralizeMain@@YAXXZ.c)
 * Callees:
 *     ?CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180016110 (-CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z @ 0x18001CF80 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800405D8 (-DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x18004098C (-DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?SetUTCEnvironmentVariables@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x18004EC50 (-SetUTCEnvironmentVariables@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180052860 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _alloca_probe @ 0x1800529B0 (_alloca_probe.c)
 *     ??$emplace_back@AEAY0BI@$$CBGAEAY0BC@$$CBG_NH@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@QEAAXAEAY0BI@$$CBGAEAY0BC@$$CBG$$QEA_N$$QEAH@Z @ 0x18007FB88 (--$emplace_back@AEAY0BI@$$CBGAEAY0BC@$$CBG_NH@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@.c)
 *     ??$emplace_back@AEAY0CI@$$CBGAEAY0BG@$$CBG_NH@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@QEAAXAEAY0CI@$$CBGAEAY0BG@$$CBG$$QEA_N$$QEAH@Z @ 0x18007FC20 (--$emplace_back@AEAY0CI@$$CBGAEAY0BG@$$CBG_NH@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@.c)
 *     ?DeleteRegistryValue@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z @ 0x18008064C (-DeleteRegistryValue@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z.c)
 *     ?StopDiagTrackService@Utils@Diagnostics@Microsoft@@SAJK@Z @ 0x180080DAC (-StopDiagTrackService@Utils@Diagnostics@Microsoft@@SAJK@Z.c)
 *     ?_Destroy@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@IEAAXPEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@2@0@Z @ 0x18008155C (-_Destroy@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@_N.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18008160C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180081BA4 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ?CreateForwarderAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1@Z @ 0x1800B9154 (-CreateForwarderAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1800B94C8 (-CreateTopLevelAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?DeleteAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1800B99BC (-DeleteAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall UtcSysprepGeneralize(__int64 a1)
{
  int v1; // eax
  wil *v2; // rcx
  unsigned int v3; // r8d
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  const WCHAR *v8; // rcx
  const char *v9; // r9
  HRESULT v10; // eax
  ULONG v11; // eax
  const WCHAR *v12; // rcx
  const char *v13; // r9
  int v14; // eax
  int TopLevelAutoLoggerRegistryKey; // eax
  HKEY v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  char *i; // rbx
  const WCHAR *v22; // rdx
  const WCHAR *v23; // r8
  const WCHAR *v24; // rdx
  LSTATUS v25; // eax
  HKEY v26; // rcx
  char *v27; // r15
  LPCWSTR v28; // rdi
  LPCWSTR j; // rbx
  const WCHAR *v30; // rdx
  int RegistryKey; // eax
  char *k; // rbx
  const WCHAR *v33; // rdx
  const WCHAR *v34; // r8
  __int64 v35; // rcx
  char *m; // rbx
  int v38; // eax
  __int64 v39; // [rsp+0h] [rbp-1188h] BYREF
  _BYTE v40[8]; // [rsp+30h] [rbp-1158h] BYREF
  HKEY hKey[2]; // [rsp+38h] [rbp-1150h] BYREF
  LPCWSTR v42[2]; // [rsp+48h] [rbp-1140h] BYREF
  __int64 v43; // [rsp+58h] [rbp-1130h]
  unsigned __int64 v44; // [rsp+60h] [rbp-1128h]
  LPCWSTR lpSubKey[4]; // [rsp+68h] [rbp-1120h] BYREF
  void *v46[2]; // [rsp+88h] [rbp-1100h] BYREF
  __int64 v47; // [rsp+98h] [rbp-10F0h]
  void **v48; // [rsp+C0h] [rbp-10C8h]
  LPCWSTR lpFileName[5]; // [rsp+C8h] [rbp-10C0h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+F0h] [rbp-1098h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1188h] [rbp+0h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  try
  {
    v1 = Microsoft::Diagnostics::Utils::SetUTCEnvironmentVariables(a1);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x35E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v1);
    if ( (int)Microsoft::Diagnostics::Utils::StopDiagTrackService() >= 0 )
    {
      std::wstring::wstring((char *)v42, (char *)L"*.rbs");
      std::wstring::wstring((char *)lpSubKey, (char *)L"%DiagtrackStorageRoot%\\");
      v4 = Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern(lpSubKey, (__int64)v42);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x364,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v4);
      std::wstring::_Tidy(lpSubKey, 1, 0LL);
      std::wstring::_Tidy(v42, 1, 0LL);
      std::wstring::wstring((char *)v42, (char *)L"*.etl");
      std::wstring::wstring((char *)lpSubKey, (char *)L"%DiagtrackStorageRoot%\\LocalTraceStore\\");
      v5 = Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern(lpSubKey, (__int64)v42);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x367,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v5);
      std::wstring::_Tidy(lpSubKey, 1, 0LL);
      std::wstring::_Tidy(v42, 1, 0LL);
      std::wstring::wstring((char *)v42, (char *)L"*.xml");
      std::wstring::wstring((char *)lpSubKey, (char *)L"%DiagtrackStorageRoot%\\DownloadedScenarios");
      v6 = Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern(lpSubKey, (__int64)v42);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x36C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v6);
      std::wstring::_Tidy(lpSubKey, 1, 0LL);
      std::wstring::_Tidy(v42, 1, 0LL);
      std::wstring::wstring((char *)v42, (char *)L"*.new");
      std::wstring::wstring((char *)lpSubKey, (char *)L"%DiagtrackStorageRoot%\\DownloadedScenarios");
      v7 = Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern(lpSubKey, (__int64)v42);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x36D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v7);
      std::wstring::_Tidy(lpSubKey, 1, 0LL);
      std::wstring::_Tidy(v42, 1, 0LL);
      std::wstring::wstring((char *)lpSubKey, (char *)L"%DiagtrackStorageRoot%\\DownloadedSettings");
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)lpSubKey);
      std::wstring::wstring((char *)v42, (char *)L"*.json");
      v46[0] = &std::_Func_impl<_lambda_c94c0b2d8b3268a55659d6b2bbbebbf1_,std::allocator<int>,bool,CAutoFindFile const &>::`vftable';
      v48 = v46;
      Microsoft::Diagnostics::Utils::DoForEachFileInPattern((__int64)lpSubKey, (__int64)v42, v46);
      std::wstring::_Tidy(v42, 1, 0LL);
      std::wstring::wstring((char *)v42, (char *)L"*.bk");
      v46[0] = &std::_Func_impl<_lambda_0494acf00f91bf37f33d4cc21b901a96_,std::allocator<int>,bool,CAutoFindFile const &>::`vftable';
      v48 = v46;
      Microsoft::Diagnostics::Utils::DoForEachFileInPattern((__int64)lpSubKey, (__int64)v42, v46);
      std::wstring::_Tidy(v42, 1, 0LL);
      std::wstring::_Tidy(lpSubKey, 1, 0LL);
      std::wstring::wstring((char *)lpFileName, (char *)L"%DiagtrackStorageRoot%\\parse.dat");
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)lpFileName);
      v8 = (const WCHAR *)lpFileName;
      if ( lpFileName[3] >= (LPCWSTR)8 )
        v8 = lpFileName[0];
      if ( !DeleteFileW(v8) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x39B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          v9);
      memset(&Properties, 0, 0x1078uLL);
      Properties.Wnode.BufferSize = 4216;
      Properties.Wnode.Flags = 0x20000;
      Properties.LoggerNameOffset = 2168;
      Properties.LogFileNameOffset = 120;
      v10 = CLSIDFromString(L"{11D8A17B-F2D8-4733-B41B-6F4959ACD701}", &Properties.Wnode.Guid);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3A0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v10);
      v11 = StopTraceW(0LL, L"AutoLogger-Diagtrack-Listener", &Properties);
      if ( v11 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          931LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)v11);
      std::wstring::wstring(
        (char *)v42,
        (char *)L"%DiagtrackStorageRoot%\\ETLLogs\\ShutdownLogger\\AutoLogger-Diagtrack-Listener.etl");
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)v42);
      v12 = (const WCHAR *)v42;
      if ( v44 >= 8 )
        v12 = v42[0];
      if ( !DeleteFileW(v12) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x3A8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          v13);
      std::wstring::_Tidy(v42, 1, 0LL);
      v14 = Microsoft::Diagnostics::CScenarioManager::DeleteAutoLoggerRegistryKey();
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3B4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v14);
      TopLevelAutoLoggerRegistryKey = Microsoft::Diagnostics::CScenarioManager::CreateTopLevelAutoLoggerRegistryKey();
      if ( TopLevelAutoLoggerRegistryKey < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3B5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)TopLevelAutoLoggerRegistryKey);
      Microsoft::Diagnostics::CScenarioManager::CreateForwarderAutoLoggerRegistryKey(
        &s_MicrosoftTelemetryGroupId,
        0xFFu,
        0x3B1u,
        0LL,
        0);
      Microsoft::Diagnostics::CScenarioManager::CreateForwarderAutoLoggerRegistryKey(
        &s_MicrosoftWlanTelemetryGroupId,
        0xFFu,
        0x3B1u,
        0LL,
        0);
      Microsoft::Diagnostics::Utils::DeleteRegistryValue(
        v16,
        (WCHAR *)L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
        L"RacSampleNumber");
      *(_OWORD *)v42 = 0LL;
      v43 = 0LL;
      std::wstring::wstring((char *)v46, (char *)L"%DiagtrackRegistryRoot%");
      std::vector<std::wstring>::push_back(v42, v46);
      std::wstring::_Tidy(v46, 1, 0LL);
      std::wstring::wstring((char *)v46, (char *)L"%DiagtrackRegistryRoot%\\TraceManager");
      std::vector<std::wstring>::push_back(v42, v46);
      std::wstring::_Tidy(v46, 1, 0LL);
      std::wstring::wstring((char *)v46, (char *)L"%DiagtrackRegistryRoot%\\TriggerListener");
      std::vector<std::wstring>::push_back(v42, v46);
      std::wstring::_Tidy(v46, 1, 0LL);
      *(_OWORD *)v46 = 0LL;
      v47 = 0LL;
      LODWORD(hKey[0]) = 0;
      v40[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<unsigned short const (&)[24],unsigned short const (&)[18],bool,int>(
        (__int64)v46,
        v17,
        v18,
        v40,
        hKey);
      LODWORD(hKey[0]) = 0;
      v40[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<unsigned short const (&)[40],unsigned short const (&)[22],bool,int>(
        (__int64)v46,
        v19,
        v20,
        v40,
        hKey);
      for ( i = (char *)v46[0]; i != v46[1]; i += 72 )
      {
        v22 = (const WCHAR *)(i + 40);
        if ( *((_QWORD *)i + 8) >= 8uLL )
          v22 = *(const WCHAR **)v22;
        v23 = (const WCHAR *)(i + 8);
        if ( *((_QWORD *)i + 4) >= 8uLL )
          v23 = *(const WCHAR **)v23;
        LODWORD(hKey[0]) = 0;
        if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(HKEY_LOCAL_MACHINE, v22, v23, (unsigned int *)hKey) >= 0 )
        {
          i[4] = 1;
          *(_DWORD *)i = hKey[0];
        }
      }
      std::wstring::wstring((char *)lpSubKey, (char *)L"%DiagtrackRegistryRoot%");
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)lpSubKey);
      v24 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] >= (LPCWSTR)8 )
        v24 = lpSubKey[0];
      v25 = RegDeleteTreeW(HKEY_LOCAL_MACHINE, v24);
      v27 = (char *)v42[0];
      v28 = v42[1];
      if ( !v25 )
      {
        for ( j = v42[0]; j != v28; j += 16 )
        {
          hKey[0] = 0LL;
          if ( *((_QWORD *)j + 3) < 8uLL )
            v30 = j;
          else
            v30 = *(const WCHAR **)j;
          RegistryKey = Microsoft::Diagnostics::Utils::CreateRegistryKey((__int64)v26, v30, (__int64)hKey, 0LL);
          if ( RegistryKey < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x3F2,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
              (const char *)(unsigned int)RegistryKey);
          v26 = hKey[0];
          if ( hKey[0] )
            RegCloseKey(hKey[0]);
        }
        for ( k = (char *)v46[0]; k != v46[1]; k += 72 )
        {
          v33 = (const WCHAR *)(k + 40);
          if ( *((_QWORD *)k + 8) >= 8uLL )
            v33 = *(const WCHAR **)v33;
          v34 = (const WCHAR *)(k + 8);
          if ( *((_QWORD *)k + 4) >= 8uLL )
            v34 = *(const WCHAR **)v34;
          if ( k[4] )
            Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(v26, v33, v34, *(_DWORD *)k);
        }
      }
      std::wstring::_Tidy(lpSubKey, 1, 0LL);
      if ( v46[0] )
      {
        std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Destroy(
          v35,
          (__int64)v46[0],
          (__int64)v46[1]);
        std::_Deallocate((char *)v46[0], (signed __int64)(v47 - (unsigned __int64)v46[0]) / 72, 0x48uLL);
      }
      if ( v27 )
      {
        for ( m = v27; m != (char *)v28; m += 32 )
          std::wstring::_Tidy(m, 1, 0LL);
        std::_Deallocate(v27, (v43 - (__int64)v27) >> 5, 0x20uLL);
      }
      std::wstring::_Tidy(lpFileName, 1, 0LL);
    }
  }
  catch ( ... )
  {
    v38 = wil::ResultFromCaughtException(v2, &v39, v3);
    if ( v38 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x409,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v38);
  }
  return 0LL;
}
