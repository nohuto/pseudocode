/*
 * XREFs of UtcSysprepGeneralize @ 0x1800D0230
 * Callers:
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x1800CF948 (-SysprepGeneralizeMain@@YAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180014764 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180014A28 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$basic.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800347A8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180034AEC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@6@@Z @ 0x18005B5EC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180073160 (-SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180076B24 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$cha.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _alloca_probe @ 0x180088E00 (_alloca_probe.c)
 *     ??$emplace_back@AEBQEBGAEBQEBG_NH@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@QEAAXAEBQEBG0$$QEA_N$$QEAH@Z @ 0x1800CE1F4 (--$emplace_back@AEBQEBGAEBQEBG_NH@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z @ 0x1800CEE84 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z.c)
 *     ?StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z @ 0x1800CF7B8 (-StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFC88 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800CFCA8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?CreateForwarderAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1@Z @ 0x18010AEAC (-CreateForwarderAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x18010B22C (-CreateTopLevelAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?DeleteAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x18010B730 (-DeleteAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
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
  char *v14; // r14
  char *i; // rbx
  const unsigned __int16 *v16; // rdx
  const WCHAR *v17; // r8
  const WCHAR *v18; // rdx
  LPCWSTR j; // rbx
  WCHAR *v20; // rdx
  int Key; // eax
  char *k; // rbx
  unsigned __int16 *v23; // rdx
  const WCHAR *v24; // r8
  __int64 v25; // rbx
  int v27; // eax
  int v28; // [rsp+20h] [rbp-1168h]
  char v29[8]; // [rsp+30h] [rbp-1158h] BYREF
  HKEY hKey[2]; // [rsp+38h] [rbp-1150h] BYREF
  LPCWSTR Src[2]; // [rsp+48h] [rbp-1140h] BYREF
  __int64 v32; // [rsp+58h] [rbp-1130h]
  unsigned __int64 v33; // [rsp+60h] [rbp-1128h]
  LPCWSTR lpSubKey[4]; // [rsp+68h] [rbp-1120h] BYREF
  void *v35[2]; // [rsp+88h] [rbp-1100h] BYREF
  __int64 v36; // [rsp+98h] [rbp-10F0h]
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
        (void *)0x3EB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v0);
    if ( (int)Microsoft::Diagnostics::Utils::Os::StopDiagTrackService() >= 0 )
    {
      std::wstring::wstring((const void **)Src, L"*.rbs");
      std::wstring::wstring((const void **)lpSubKey, L"%DiagtrackStorageRoot%\\");
      v2 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((const void **)lpSubKey, Src);
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3F1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v2);
      std::wstring::_Tidy_deallocate_only((__int64)lpSubKey);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      std::wstring::wstring((const void **)Src, L"*.etl");
      std::wstring::wstring((const void **)lpSubKey, L"%DiagtrackStorageRoot%\\LocalTraceStore\\");
      v3 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((const void **)lpSubKey, Src);
      if ( v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3F4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v3);
      std::wstring::_Tidy_deallocate_only((__int64)lpSubKey);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      std::wstring::wstring((const void **)Src, L"*.xml");
      std::wstring::wstring((const void **)lpSubKey, L"%DiagtrackStorageRoot%\\DownloadedScenarios");
      v4 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((const void **)lpSubKey, Src);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3F9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v4);
      std::wstring::_Tidy_deallocate_only((__int64)lpSubKey);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      std::wstring::wstring((const void **)Src, L"*.new");
      std::wstring::wstring((const void **)lpSubKey, L"%DiagtrackStorageRoot%\\DownloadedScenarios");
      v5 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((const void **)lpSubKey, Src);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3FA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v5);
      std::wstring::_Tidy_deallocate_only((__int64)lpSubKey);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      std::wstring::wstring((const void **)lpSubKey, L"%DiagtrackStorageRoot%\\DownloadedSettings");
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)lpSubKey);
      std::wstring::wstring((const void **)Src, L"*.json");
      v35[0] = off_18019C978;
      v37 = v35;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(lpSubKey, Src, (__int64)v35);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      std::wstring::wstring((const void **)Src, L"*.bk");
      v35[0] = off_18019C948;
      v37 = v35;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(lpSubKey, Src, (__int64)v35);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      std::wstring::_Tidy_deallocate_only((__int64)lpSubKey);
      std::wstring::wstring((const void **)lpFileName, L"%DiagtrackStorageRoot%\\parse.dat");
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)lpFileName);
      v6 = (const WCHAR *)lpFileName;
      if ( lpFileName[3] >= (LPCWSTR)8 )
        v6 = lpFileName[0];
      if ( !DeleteFileW(v6) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x428,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          v7);
      memset(&Properties, 0, 0x1078uLL);
      Properties.Wnode.BufferSize = 4216;
      Properties.Wnode.Flags = 0x20000;
      Properties.LoggerNameOffset = 2168;
      Properties.LogFileNameOffset = 120;
      Properties.Wnode.Guid = Microsoft::Diagnostics::CETWConsumer::k_dtAutoLoggerSessionGuid;
      v8 = StopTraceW(0LL, L"AutoLogger-Diagtrack-Listener", &Properties);
      if ( v8 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          (void *)0x430,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)v8);
      std::wstring::wstring(
        (const void **)Src,
        L"%DiagtrackStorageRoot%\\ETLLogs\\ShutdownLogger\\AutoLogger-Diagtrack-Listener.etl");
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)Src);
      v9 = (const WCHAR *)Src;
      if ( v33 >= 8 )
        v9 = Src[0];
      if ( !DeleteFileW(v9) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x435,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          v10);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      v11 = Microsoft::Diagnostics::CScenarioManager::DeleteAutoLoggerRegistryKey();
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x441,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v11);
      TopLevelAutoLoggerRegistryKey = Microsoft::Diagnostics::CScenarioManager::CreateTopLevelAutoLoggerRegistryKey();
      if ( TopLevelAutoLoggerRegistryKey < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x442,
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
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(
        v13,
        (char *)L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
        L"RacSampleNumber");
      *(_OWORD *)Src = 0LL;
      v32 = 0LL;
      std::wstring::wstring((const void **)v35, L"%DiagtrackRegistryRoot%");
      std::vector<std::wstring>::emplace_back<std::wstring>(Src, (__int64)v35);
      std::wstring::_Tidy_deallocate_only((__int64)v35);
      std::wstring::wstring((const void **)v35, L"%DiagtrackRegistryRoot%\\TraceManager");
      std::vector<std::wstring>::emplace_back<std::wstring>(Src, (__int64)v35);
      std::wstring::_Tidy_deallocate_only((__int64)v35);
      std::wstring::wstring((const void **)v35, L"%DiagtrackRegistryRoot%\\TriggerListener");
      std::vector<std::wstring>::emplace_back<std::wstring>(Src, (__int64)v35);
      std::wstring::_Tidy_deallocate_only((__int64)v35);
      *(_OWORD *)v35 = 0LL;
      v36 = 0LL;
      LODWORD(hKey[0]) = 0;
      v29[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<unsigned short const * const &,unsigned short const * const &,bool,int>(
        (__int64)v35,
        off_18019F120,
        off_18019F110,
        v29,
        hKey);
      LODWORD(hKey[0]) = 0;
      v29[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<unsigned short const * const &,unsigned short const * const &,bool,int>(
        (__int64)v35,
        off_18019F118,
        off_18019F108,
        v29,
        hKey);
      v14 = (char *)v35[0];
      for ( i = (char *)v35[0]; i != v35[1]; i += 72 )
      {
        v16 = (const unsigned __int16 *)(i + 40);
        if ( *((_QWORD *)i + 8) >= 8uLL )
          v16 = *(const unsigned __int16 **)v16;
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
      std::wstring::wstring((const void **)lpSubKey, L"%DiagtrackRegistryRoot%");
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)lpSubKey);
      v18 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] >= (LPCWSTR)8 )
        v18 = lpSubKey[0];
      if ( !RegDeleteTreeW(HKEY_LOCAL_MACHINE, v18) )
      {
        for ( j = Src[0]; j != Src[1]; j += 16 )
        {
          hKey[0] = 0LL;
          if ( *((_QWORD *)j + 3) < 8uLL )
            v20 = (WCHAR *)j;
          else
            v20 = *(WCHAR **)j;
          Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v20, hKey, 0LL, v28, 0);
          if ( Key < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x47F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
              (const char *)(unsigned int)Key);
          if ( hKey[0] )
            RegCloseKey(hKey[0]);
        }
        for ( k = v14; k != v35[1]; k += 72 )
        {
          v23 = (unsigned __int16 *)(k + 40);
          if ( *((_QWORD *)k + 8) >= 8uLL )
            v23 = *(unsigned __int16 **)v23;
          v24 = (const WCHAR *)(k + 8);
          if ( *((_QWORD *)k + 4) >= 8uLL )
            v24 = *(const WCHAR **)v24;
          if ( k[4] )
            Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, v23, v24, *(_DWORD *)k, 0);
        }
      }
      std::wstring::_Tidy_deallocate_only((__int64)lpSubKey);
      if ( v14 )
      {
        if ( v14 != v35[1] )
        {
          v25 = (__int64)(v14 + 8);
          do
          {
            std::wstring::_Tidy_deallocate_only(v25 + 32);
            std::wstring::_Tidy_deallocate_only(v25);
            v25 += 72LL;
          }
          while ( (void *)(v25 - 8) != v35[1] );
        }
        std::_Deallocate(v14, (v36 - (__int64)v14) / 72, 0x48uLL);
      }
      std::vector<std::wstring>::_Tidy((void **)Src);
      std::wstring::_Tidy_deallocate_only((__int64)lpFileName);
    }
  }
  catch ( ... )
  {
    v27 = wil::ResultFromCaughtException(v1);
    if ( v27 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x496,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v27);
  }
  return 0LL;
}
