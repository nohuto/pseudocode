/*
 * XREFs of UtcSysprepGeneralize @ 0x1800BB210
 * Callers:
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x1800BA89C (-SysprepGeneralizeMain@@YAXXZ.c)
 * Callees:
 *     ?CreateTopLevelAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x180006210 (-CreateTopLevelAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18000BE3C (-DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x18000DD40 (-DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z @ 0x180017888 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateForwarderAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1@Z @ 0x180029DA8 (-CreateForwarderAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800365C4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?Close@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800647F4 (-Close@-$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180066444 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?SetUTCEnvironmentVariables@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180085810 (-SetUTCEnvironmentVariables@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?DeleteAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x18008690C (-DeleteAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ?CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@3@PEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800B7C4C (-CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$HandleT@URegistryKeyTraits@@@Wrappe.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B85C0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B85E8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$emplace_back@AEAY0BI@$$CBGAEAY0BC@$$CBG_NH@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@@2@@std@@QEAAXAEAY0BI@$$CBGAEAY0BC@$$CBG$$QEA_N$$QEAH@Z @ 0x1800B9C80 (--$emplace_back@AEAY0BI@$$CBGAEAY0BC@$$CBG_NH@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@.c)
 *     ??$emplace_back@AEAY0CI@$$CBGAEAY0BG@$$CBG_NH@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@@2@@std@@QEAAXAEAY0CI@$$CBGAEAY0BG@$$CBG$$QEA_N$$QEAH@Z @ 0x1800B9D18 (--$emplace_back@AEAY0CI@$$CBGAEAY0BG@$$CBG_NH@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@.c)
 *     ?DeleteRegistryValue@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z @ 0x1800BA264 (-DeleteRegistryValue@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z.c)
 *     ?StopDiagTrackService@Utils@Diagnostics@Microsoft@@SAJK@Z @ 0x1800BA68C (-StopDiagTrackService@Utils@Diagnostics@Microsoft@@SAJK@Z.c)
 *     ?_Tidy@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@@2@@std@@IEAAXXZ @ 0x1800BAD24 (-_Tidy@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@_NKU_.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800BADE4 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_1800BADE4.c)
 */

// Hidden C++ exception states: #wind=24
__int64 UtcSysprepGeneralize()
{
  int v0; // eax
  wil *v1; // rcx
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  const WCHAR *v6; // rdx
  const WCHAR *v7; // rcx
  const char *v8; // r9
  const WCHAR *v9; // rcx
  const char *v10; // r9
  HRESULT v11; // eax
  ULONG v12; // eax
  const WCHAR *v13; // rcx
  const char *v14; // r9
  int v15; // eax
  int TopLevelAutologgerRegistryKey; // eax
  HKEY v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  LPCWSTR v22; // rbx
  WCHAR *i; // rdi
  unsigned __int16 *v24; // rcx
  const WCHAR *v25; // rdx
  const WCHAR *v26; // rdx
  LPCWSTR j; // rdi
  WCHAR *v28; // rcx
  int RegistryKey; // eax
  unsigned __int16 *v30; // rcx
  const WCHAR *v31; // rdx
  int v33; // eax
  _BYTE v34[8]; // [rsp+30h] [rbp-558h] BYREF
  __int64 v35; // [rsp+38h] [rbp-550h]
  LPCWSTR lpExistingFileName[2]; // [rsp+40h] [rbp-548h] BYREF
  __int64 v37; // [rsp+50h] [rbp-538h]
  LPCWSTR *v38; // [rsp+58h] [rbp-530h]
  LPCWSTR lpNewFileName[2]; // [rsp+60h] [rbp-528h] BYREF
  __int64 v40; // [rsp+70h] [rbp-518h]
  unsigned __int64 v41; // [rsp+78h] [rbp-510h]
  void *Src[4]; // [rsp+80h] [rbp-508h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+A0h] [rbp-4E8h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+C0h] [rbp-4C8h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+E0h] [rbp-4A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+588h] [rbp+0h]

  v35 = -2LL;
  try
  {
    v0 = Microsoft::Diagnostics::Utils::SetUTCEnvironmentVariables();
    if ( v0 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x364,
        (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
        (const char *)(unsigned int)v0);
    if ( (int)Microsoft::Diagnostics::Utils::StopDiagTrackService() >= 0 )
    {
      std::wstring::wstring((void **)lpExistingFileName, (void **)L"*.rbs");
      std::wstring::wstring((void **)lpSubKey, (void **)L"%DiagtrackStorageRoot%\\");
      v2 = Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern(lpSubKey, (__int64)lpExistingFileName);
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x36A,
          (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
          (const char *)(unsigned int)v2);
      std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
      std::wstring::_Tidy((void **)lpExistingFileName, 1, 0LL);
      std::wstring::wstring((void **)lpExistingFileName, (void **)L"*.etl");
      std::wstring::wstring((void **)lpSubKey, (void **)L"%DiagtrackStorageRoot%\\LocalTraceStore\\");
      v3 = Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern(lpSubKey, (__int64)lpExistingFileName);
      if ( v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x36D,
          (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
          (const char *)(unsigned int)v3);
      std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
      std::wstring::_Tidy((void **)lpExistingFileName, 1, 0LL);
      std::wstring::wstring(Src, (void **)L"*.xml");
      std::wstring::wstring((void **)lpSubKey, (void **)L"%DiagtrackStorageRoot%\\DownloadedScenarios");
      v4 = Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern(lpSubKey, (__int64)Src);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x372,
          (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
          (const char *)(unsigned int)v4);
      std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
      std::wstring::_Tidy(Src, 1, 0LL);
      std::wstring::wstring(Src, (void **)L"*.new");
      std::wstring::wstring((void **)lpSubKey, (void **)L"%DiagtrackStorageRoot%\\DownloadedScenarios");
      v5 = Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern(lpSubKey, (__int64)Src);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x373,
          (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
          (const char *)(unsigned int)v5);
      std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
      std::wstring::_Tidy(Src, 1, 0LL);
      std::wstring::wstring((void **)lpNewFileName, (void **)L"%DiagtrackStorageRoot%\\DownloadedScenarios");
      std::wstring::append(lpNewFileName, L"\\Windows.Uif.xml");
      std::wstring::wstring((void **)lpExistingFileName, (void **)L"%DiagtrackStorageRoot%\\DownloadedScenarios");
      std::wstring::append(lpExistingFileName, L"\\Windows.Uif.static");
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)lpNewFileName);
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)lpExistingFileName);
      v6 = (const WCHAR *)lpNewFileName;
      if ( v41 >= 8 )
        v6 = lpNewFileName[0];
      v7 = (const WCHAR *)lpExistingFileName;
      if ( (unsigned __int64)v38 >= 8 )
        v7 = lpExistingFileName[0];
      if ( !CopyFileW(v7, v6, 0) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x37D,
          (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
          v8);
      std::wstring::_Tidy((void **)lpExistingFileName, 1, 0LL);
      std::wstring::_Tidy((void **)lpNewFileName, 1, 0LL);
      std::wstring::wstring((void **)lpSubKey, (void **)L"%DiagtrackStorageRoot%\\DownloadedSettings");
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)lpSubKey);
      Src[0] = lpExistingFileName;
      std::wstring::wstring((void **)lpNewFileName, (void **)L"*.json");
      lpExistingFileName[0] = (LPCWSTR)&std::_Func_impl<std::_Callable_obj<_lambda_cc36d4996b70b6c0c33330b1d317db03_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
      v38 = lpExistingFileName;
      Microsoft::Diagnostics::Utils::DoForEachFileInPattern(
        (__int64)lpSubKey,
        (__int64)lpNewFileName,
        (__int64)lpExistingFileName);
      std::wstring::_Tidy((void **)lpNewFileName, 1, 0LL);
      Src[0] = lpExistingFileName;
      std::wstring::wstring((void **)lpNewFileName, (void **)L"*.bk");
      lpExistingFileName[0] = (LPCWSTR)&std::_Func_impl<std::_Callable_obj<_lambda_c82786e836fc9a30239d50a0007e5a77_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
      v38 = lpExistingFileName;
      Microsoft::Diagnostics::Utils::DoForEachFileInPattern(
        (__int64)lpSubKey,
        (__int64)lpNewFileName,
        (__int64)lpExistingFileName);
      std::wstring::_Tidy((void **)lpNewFileName, 1, 0LL);
      std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
      std::wstring::wstring((void **)lpFileName, (void **)L"%DiagtrackStorageRoot%\\parse.dat");
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)lpFileName);
      v9 = (const WCHAR *)lpFileName;
      if ( lpFileName[3] >= (LPCWSTR)8 )
        v9 = lpFileName[0];
      if ( !DeleteFileW(v9) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x3A7,
          (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
          v10);
      memset_0(&Properties, 0, 0x488uLL);
      Properties.Wnode.BufferSize = 1160;
      v11 = CLSIDFromString(L"{11D8A17B-F2D8-4733-B41B-6F4959ACD701}", &Properties.Wnode.Guid);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3B0,
          (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
          (const char *)(unsigned int)v11);
      Properties.LoggerNameOffset = 640;
      Properties.LogFileNameOffset = 120;
      v12 = StopTraceW(0LL, L"AutoLogger-Diagtrack-Listener", &Properties);
      if ( v12 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          950LL,
          (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
          (const char *)v12);
      std::wstring::wstring(
        (void **)lpExistingFileName,
        (void **)L"%DiagtrackStorageRoot%\\ETLLogs\\ShutdownLogger\\AutoLogger-Diagtrack-Listener.etl");
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)lpExistingFileName);
      v13 = (const WCHAR *)lpExistingFileName;
      if ( (unsigned __int64)v38 >= 8 )
        v13 = lpExistingFileName[0];
      if ( !DeleteFileW(v13) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x3BB,
          (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
          v14);
      std::wstring::_Tidy((void **)lpExistingFileName, 1, 0LL);
      v15 = Microsoft::Diagnostics::CScenarioManager::DeleteAutologgerRegistryKey();
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3C7,
          (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
          (const char *)(unsigned int)v15);
      TopLevelAutologgerRegistryKey = Microsoft::Diagnostics::CScenarioManager::CreateTopLevelAutologgerRegistryKey();
      if ( TopLevelAutologgerRegistryKey < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3C8,
          (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
          (const char *)(unsigned int)TopLevelAutologgerRegistryKey);
      Microsoft::Diagnostics::CScenarioManager::CreateForwarderAutologgerRegistryKey(
        &s_MicrosoftTelemetryGroupId,
        255,
        945,
        0LL,
        0xE00000000000LL);
      Microsoft::Diagnostics::CScenarioManager::CreateForwarderAutologgerRegistryKey(
        &s_MicrosoftWlanTelemetryGroupId,
        255,
        945,
        0LL,
        3758096384LL);
      Microsoft::Diagnostics::Utils::DeleteRegistryValue(
        v17,
        (WCHAR *)L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
        L"RacSampleNumber");
      *(_OWORD *)lpExistingFileName = 0LL;
      v37 = 0LL;
      std::wstring::wstring((void **)lpNewFileName, (void **)L"%DiagtrackRegistryRoot%");
      std::vector<std::wstring>::push_back(lpExistingFileName, lpNewFileName);
      std::wstring::_Tidy((void **)lpNewFileName, 1, 0LL);
      std::wstring::wstring((void **)lpNewFileName, (void **)L"%DiagtrackRegistryRoot%\\TraceManager");
      std::vector<std::wstring>::push_back(lpExistingFileName, lpNewFileName);
      std::wstring::_Tidy((void **)lpNewFileName, 1, 0LL);
      std::wstring::wstring((void **)lpNewFileName, (void **)L"%DiagtrackRegistryRoot%\\TriggerListener");
      std::vector<std::wstring>::push_back(lpExistingFileName, lpNewFileName);
      std::wstring::_Tidy((void **)lpNewFileName, 1, 0LL);
      *(_OWORD *)lpNewFileName = 0LL;
      v40 = 0LL;
      LODWORD(Src[0]) = 0;
      v34[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>::emplace_back<unsigned short const (&)[24],unsigned short const (&)[18],bool,int>(
        (__int64)lpNewFileName,
        v18,
        v19,
        v34,
        Src);
      LODWORD(Src[0]) = 0;
      v34[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>::emplace_back<unsigned short const (&)[40],unsigned short const (&)[22],bool,int>(
        (__int64)lpNewFileName,
        v20,
        v21,
        v34,
        Src);
      v22 = lpNewFileName[0];
      for ( i = (WCHAR *)lpNewFileName[0]; i != lpNewFileName[1]; i += 36 )
      {
        v24 = (unsigned __int16 *)(i + 20);
        if ( *((_QWORD *)i + 8) >= 8uLL )
          v24 = *(unsigned __int16 **)v24;
        v25 = i + 4;
        if ( *((_QWORD *)i + 4) >= 8uLL )
          v25 = *(const WCHAR **)v25;
        LODWORD(Src[0]) = 0;
        if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(v24, v25, (unsigned int *)Src) >= 0 )
        {
          *((_BYTE *)i + 4) = 1;
          *(_DWORD *)i = Src[0];
        }
      }
      std::wstring::wstring((void **)lpSubKey, (void **)L"%DiagtrackRegistryRoot%");
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)lpSubKey);
      v26 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] >= (LPCWSTR)8 )
        v26 = lpSubKey[0];
      if ( !RegDeleteTreeW(HKEY_LOCAL_MACHINE, v26) )
      {
        for ( j = lpExistingFileName[0]; j != lpExistingFileName[1]; j += 16 )
        {
          Src[0] = (void *)&Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
          Src[1] = 0LL;
          if ( *((_QWORD *)j + 3) < 8uLL )
            v28 = (WCHAR *)j;
          else
            v28 = *(WCHAR **)j;
          RegistryKey = Microsoft::Diagnostics::Utils::CreateRegistryKey(v28, (__int64)Src, 0LL);
          if ( RegistryKey < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x405,
              (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
              (const char *)(unsigned int)RegistryKey);
          Src[0] = (void *)&Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
          Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close((__int64)Src);
        }
        while ( v22 != lpNewFileName[1] )
        {
          v30 = (unsigned __int16 *)(v22 + 20);
          if ( *((_QWORD *)v22 + 8) >= 8uLL )
            v30 = *(unsigned __int16 **)v30;
          v31 = v22 + 4;
          if ( *((_QWORD *)v22 + 4) >= 8uLL )
            v31 = *(const WCHAR **)v31;
          if ( *((_BYTE *)v22 + 4) )
            Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(v30, v31, *(_DWORD *)v22);
          v22 += 36;
        }
      }
      std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>::_Tidy((__int64 *)lpNewFileName);
      std::vector<std::wstring>::_Tidy((__int64)lpExistingFileName);
      std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
    }
  }
  catch ( ... )
  {
    v33 = wil::ResultFromCaughtException(v1);
    if ( v33 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x41C,
        (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
        (const char *)(unsigned int)v33);
  }
  return 0LL;
}
