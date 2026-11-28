/*
 * XREFs of UtcSysprepGeneralize @ 0x1800340B0
 * Callers:
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x180033634 (-SysprepGeneralizeMain@@YAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180004EA0 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _alloca_probe @ 0x180019D10 (_alloca_probe.c)
 *     ??$emplace_back@AEBQEBGAEBQEBG_NH@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@QEAAXAEBQEBG0$$QEA_N$$QEAH@Z @ 0x180030570 (--$emplace_back@AEBQEBGAEBQEBG_NH@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800307E4 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$basic.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800313FC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180031760 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$cha.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z @ 0x180031830 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x180031A04 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800326F4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180032AF0 (-SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z @ 0x180033084 (-StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800339C8 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800339E8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?CreateForwarderAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1@Z @ 0x1800C3DB8 (-CreateForwarderAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1800C4134 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?DeleteAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1800C46B0 (-DeleteAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=20
__int64 UtcSysprepGeneralize()
{
  int v0; // eax
  wil *v1; // rcx
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  const WCHAR *v6; // rcx
  const char *v7; // r9
  ULONG v8; // eax
  const WCHAR *v9; // rcx
  const char *v10; // r9
  int v11; // eax
  int TopLevelAutoLoggerRegistryKey; // eax
  HKEY v13; // rcx
  char *v14; // rsi
  char *i; // rbx
  const WCHAR *v16; // rdx
  const WCHAR *v17; // r8
  const WCHAR *v18; // rdx
  LPCWSTR j; // rbx
  const WCHAR *v20; // rdx
  int Key; // eax
  char *k; // rbx
  const unsigned __int16 *v23; // rdx
  const WCHAR *v24; // r8
  __int64 v25; // rbx
  int v27; // eax
  int v28; // [rsp+20h] [rbp-1168h]
  char v29[8]; // [rsp+30h] [rbp-1158h] BYREF
  HKEY hKey[2]; // [rsp+38h] [rbp-1150h] BYREF
  LPCWSTR v31[2]; // [rsp+48h] [rbp-1140h] BYREF
  __int64 v32; // [rsp+58h] [rbp-1130h]
  unsigned __int64 v33; // [rsp+60h] [rbp-1128h]
  LPCWSTR lpSubKey[4]; // [rsp+68h] [rbp-1120h] BYREF
  void *v35; // [rsp+88h] [rbp-1100h] BYREF
  __int128 v36; // [rsp+90h] [rbp-10F8h]
  void **v37; // [rsp+C0h] [rbp-10C8h]
  LPCWSTR lpFileName[5]; // [rsp+C8h] [rbp-10C0h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+F0h] [rbp-1098h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1188h] [rbp+0h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  try
  {
    v0 = Microsoft::Diagnostics::Utils::Os::SetUTCEnvironmentVariables();
    if ( v0 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        932LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v0);
    if ( (int)Microsoft::Diagnostics::Utils::Os::StopDiagTrackService() >= 0 )
    {
      std::wstring::wstring((char *)v31, L"*.rbs");
      std::wstring::wstring((char *)lpSubKey, L"%DiagtrackStorageRoot%");
      v2 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((__int64)lpSubKey, (__int64)v31);
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          938LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v2);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      std::wstring::_Tidy_deallocate((__int64)v31);
      std::wstring::wstring((char *)v31, L"*.etl");
      std::wstring::wstring((char *)lpSubKey, L"%DiagtrackStorageRoot%\\LocalTraceStore\\");
      v3 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((__int64)lpSubKey, (__int64)v31);
      if ( v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          941LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v3);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      std::wstring::_Tidy_deallocate((__int64)v31);
      std::wstring::wstring((char *)v31, L"*.xml");
      std::wstring::wstring((char *)lpSubKey, L"%DiagtrackStorageRoot%\\DownloadedScenarios");
      v4 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((__int64)lpSubKey, (__int64)v31);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          946LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v4);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      std::wstring::_Tidy_deallocate((__int64)v31);
      std::wstring::wstring((char *)v31, L"*.new");
      std::wstring::wstring((char *)lpSubKey, L"%DiagtrackStorageRoot%\\DownloadedScenarios");
      v5 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((__int64)lpSubKey, (__int64)v31);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          947LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v5);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      std::wstring::_Tidy_deallocate((__int64)v31);
      std::wstring::wstring((char *)lpSubKey, L"%DiagtrackStorageRoot%\\DownloadedSettings");
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpSubKey, 0LL);
      std::wstring::wstring((char *)v31, L"*.json");
      v35 = off_1801B31A0;
      v37 = &v35;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__int64)lpSubKey, (__int64)v31, (__int64)&v35);
      std::wstring::_Tidy_deallocate((__int64)v31);
      std::wstring::wstring((char *)v31, L"*.bk");
      v35 = off_1801B3170;
      v37 = &v35;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__int64)lpSubKey, (__int64)v31, (__int64)&v35);
      std::wstring::_Tidy_deallocate((__int64)v31);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      std::wstring::wstring((char *)lpFileName, L"%DiagtrackStorageRoot%\\parse.dat");
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 0LL);
      v6 = (const WCHAR *)lpFileName;
      if ( lpFileName[3] >= (LPCWSTR)8 )
        v6 = lpFileName[0];
      if ( !DeleteFileW(v6) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x3E1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          v7);
      memset(&Properties, 0, 0x1078uLL);
      Properties.Wnode.BufferSize = 4216;
      Properties.Wnode.Flags = 0x20000;
      Properties.LoggerNameOffset = 120;
      Properties.LogFileNameOffset = 2168;
      Properties.Wnode.Guid = Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerSessionGuid;
      v8 = StopTraceW(0LL, L"AutoLogger-Diagtrack-Listener", &Properties);
      if ( v8 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          (void *)0x3E9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)v8);
      std::wstring::wstring(
        (char *)v31,
        L"%DiagtrackStorageRoot%\\ETLLogs\\ShutdownLogger\\AutoLogger-Diagtrack-Listener.etl");
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v31, 0LL);
      v9 = (const WCHAR *)v31;
      if ( v33 >= 8 )
        v9 = v31[0];
      if ( !DeleteFileW(v9) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x3EE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          v10);
      std::wstring::_Tidy_deallocate((__int64)v31);
      v11 = Microsoft::Diagnostics::ScenarioManager::DeleteAutoLoggerRegistryKey();
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1018LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v11);
      TopLevelAutoLoggerRegistryKey = Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey();
      if ( TopLevelAutoLoggerRegistryKey < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1019LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)TopLevelAutoLoggerRegistryKey);
      Microsoft::Diagnostics::ScenarioManager::CreateForwarderAutoLoggerRegistryKey(
        &s_MicrosoftTelemetryGroupId,
        0xFFu,
        0x3B1u,
        0LL,
        0);
      Microsoft::Diagnostics::ScenarioManager::CreateForwarderAutoLoggerRegistryKey(
        &s_MicrosoftWlanTelemetryGroupId,
        0xFFu,
        0x3B1u,
        0LL,
        0);
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(
        v13,
        L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
        L"RacSampleNumber");
      *(_OWORD *)v31 = 0LL;
      v32 = 0LL;
      std::wstring::wstring((char *)&v35, L"%DiagtrackRegistryRoot%");
      std::vector<std::wstring>::emplace_back<std::wstring>((__int64 *)v31, (__int64)&v35);
      std::wstring::_Tidy_deallocate((__int64)&v35);
      std::wstring::wstring((char *)&v35, L"%DiagtrackRegistryRoot%\\TraceManager");
      std::vector<std::wstring>::emplace_back<std::wstring>((__int64 *)v31, (__int64)&v35);
      std::wstring::_Tidy_deallocate((__int64)&v35);
      std::wstring::wstring((char *)&v35, L"%DiagtrackRegistryRoot%\\TriggerListener");
      std::vector<std::wstring>::emplace_back<std::wstring>((__int64 *)v31, (__int64)&v35);
      std::wstring::_Tidy_deallocate((__int64)&v35);
      v35 = 0LL;
      v36 = 0LL;
      LODWORD(hKey[0]) = 0;
      v29[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<unsigned short const * const &,unsigned short const * const &,bool,int>(
        (__int64 *)&v35,
        off_1801B7938,
        off_1801B7928,
        v29,
        hKey);
      LODWORD(hKey[0]) = 0;
      v29[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<unsigned short const * const &,unsigned short const * const &,bool,int>(
        (__int64 *)&v35,
        off_1801B7930,
        off_1801B7920,
        v29,
        hKey);
      v14 = (char *)v35;
      for ( i = (char *)v35; i != (char *)v36; i += 72 )
      {
        v16 = (const WCHAR *)(i + 40);
        if ( *((_QWORD *)i + 8) >= 8uLL )
          v16 = *(const WCHAR **)v16;
        v17 = (const WCHAR *)(i + 8);
        if ( *((_QWORD *)i + 4) >= 8uLL )
          v17 = *(const WCHAR **)v17;
        LODWORD(hKey[0]) = 0;
        if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v16, v17, (unsigned int *)hKey) >= 0 )
        {
          i[4] = 1;
          *(_DWORD *)i = hKey[0];
        }
      }
      std::wstring::wstring((char *)lpSubKey, L"%DiagtrackRegistryRoot%");
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpSubKey, 0LL);
      v18 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] >= (LPCWSTR)8 )
        v18 = lpSubKey[0];
      if ( !RegDeleteTreeW(HKEY_LOCAL_MACHINE, v18) )
      {
        for ( j = v31[0]; j != v31[1]; j += 16 )
        {
          hKey[0] = 0LL;
          v20 = j;
          if ( *((_QWORD *)j + 3) >= 8uLL )
            v20 = *(const WCHAR **)j;
          Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v20, hKey, 0LL, v28, 0);
          if ( Key < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1080LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
              (const char *)(unsigned int)Key);
          if ( hKey[0] )
            RegCloseKey(hKey[0]);
        }
        for ( k = v14; k != (char *)v36; k += 72 )
        {
          v23 = (const unsigned __int16 *)(k + 40);
          if ( *((_QWORD *)k + 8) >= 8uLL )
            v23 = *(const unsigned __int16 **)v23;
          v24 = (const WCHAR *)(k + 8);
          if ( *((_QWORD *)k + 4) >= 8uLL )
            v24 = *(const WCHAR **)v24;
          if ( k[4] )
            Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, v23, v24, *(_DWORD *)k, 0);
        }
      }
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      if ( v14 )
      {
        if ( v14 != (char *)v36 )
        {
          v25 = (__int64)(v14 + 8);
          do
          {
            std::wstring::_Tidy_deallocate(v25 + 32);
            std::wstring::_Tidy_deallocate(v25);
            v25 += 72LL;
          }
          while ( v25 - 8 != (_QWORD)v36 );
        }
        std::_Deallocate(v14, (*((_QWORD *)&v36 + 1) - (_QWORD)v14) / 72LL, 0x48uLL);
      }
      std::vector<std::wstring>::_Tidy((__int64)v31);
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
    }
  }
  catch ( ... )
  {
    v27 = wil::ResultFromCaughtException(v1);
    if ( v27 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1103LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v27);
  }
  return 0LL;
}
