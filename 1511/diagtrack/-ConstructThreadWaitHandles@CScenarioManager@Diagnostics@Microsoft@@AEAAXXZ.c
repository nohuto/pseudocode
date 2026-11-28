/*
 * XREFs of ?ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000C5E8
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000C1AC (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?Close@?$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180007C20 (-Close@-$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEA.c)
 *     ?RegisterForValueChangeNotifications@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEAXPEBGAEAV?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@3@K@Z @ 0x18000AA28 (-RegisterForValueChangeNotifications@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEAXPEBGAEAV-$.c)
 *     ?push_back@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z @ 0x18000C924 (-push_back@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z.c)
 *     ?ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z @ 0x18001D06C (-ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x1800404BC (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060504 (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_180060504.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z @ 0x1800BA528 (-IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CScenarioManager::ConstructThreadWaitHandles(
        Microsoft::Diagnostics::CScenarioManager *this)
{
  char v2; // si
  char *v3; // rdi
  const WCHAR *v4; // rcx
  HANDLE v5; // r15
  __int64 v6; // rdx
  bool v7; // r14
  DWORD active; // eax
  bool IsWinVerOrGreater; // al
  __int64 v10; // rcx
  char *v11; // r9
  void *v12; // rdx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  int v17; // eax
  int v18; // [rsp+28h] [rbp-99h]
  LPCWSTR lpPathName[4]; // [rsp+B8h] [rbp-9h] BYREF
  unsigned __int16 Src[16]; // [rsp+D8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v2 = 0;
  v3 = (char *)this + 904;
  std::vector<void *>::push_back((char *)this + 904);
  std::wstring::wstring(lpPathName, (void *)L"%DiagtrackStorageRoot%\\Sideload");
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(lpPathName);
  v4 = (const WCHAR *)lpPathName;
  if ( lpPathName[3] >= (LPCWSTR)8 )
    v4 = lpPathName[0];
  v5 = FindFirstChangeNotificationW(v4, 0, 0x11u);
  if ( v5 != *((HANDLE *)this + 24) )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close((__int64)this + 184);
    *((_QWORD *)this + 24) = v5;
  }
  std::vector<void *>::push_back(v3);
  *((_DWORD *)this + 240) = 1;
  std::vector<void *>::push_back(v3);
  *((_DWORD *)this + 241) = 2;
  SetEvent(*((HANDLE *)this + 16));
  v7 = 0;
  if ( !*((_BYTE *)this + 680) )
  {
    std::wstring::wstring(Src, L"TelemetryServiceDisabled");
    v2 = 1;
    if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::IsTestHookEnabled(Src) )
      v7 = 1;
  }
  if ( (v2 & 1) != 0 )
  {
    LOBYTE(v6) = 1;
    std::wstring::_Tidy(Src, v6, 0LL);
  }
  if ( v7 )
  {
    Microsoft::Diagnostics::CScenarioManager::ConfigureSettingsTimers(this, 1, 1, 1);
    std::vector<void *>::push_back(v3);
    *((_DWORD *)this + 242) = 3;
    std::vector<void *>::push_back(v3);
    *((_DWORD *)this + 243) = 4;
    Microsoft::Diagnostics::CSystemStateManager::SetTimer(
      *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
      *((void **)this + 89),
      1);
    Microsoft::Diagnostics::CSystemStateManager::SetTimer(
      *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
      *((void **)this + 91),
      1);
  }
  else
  {
    std::vector<void *>::push_back(v3);
    *((_DWORD *)this + 242) = 3;
    std::vector<void *>::push_back(v3);
    *((_DWORD *)this + 243) = 4;
  }
  if ( *((_QWORD *)this + 8) )
  {
    std::vector<void *>::push_back(v3);
    active = WTSGetActiveConsoleSessionId();
    if ( active != -1 )
    {
      _InterlockedExchange((volatile __int32 *)this + 217, active);
      SetEvent(*((HANDLE *)this + 8));
    }
  }
  else
  {
    std::vector<void *>::push_back(v3);
  }
  *((_DWORD *)this + 244) = 5;
  std::vector<void *>::push_back(v3);
  *((_DWORD *)this + 245) = 6;
  IsWinVerOrGreater = Microsoft::Diagnostics::Utils::IsWinVerOrGreater(0xAu, 0);
  v11 = (char *)this + 928;
  v12 = (void *)*((_QWORD *)this + 14);
  if ( IsWinVerOrGreater )
  {
    v13 = Microsoft::Diagnostics::CScenarioManager::RegisterForValueChangeNotifications(
            v10,
            v12,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection",
            (__int64)v11);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x346,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)(unsigned int)v13,
        v18);
      __debugbreak();
    }
    v14 = Microsoft::Diagnostics::CScenarioManager::RegisterForValueChangeNotifications(
            (__int64)retaddr,
            *((void **)this + 14),
            (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
            (__int64)this + 944);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x348,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)(unsigned int)v14,
        v18);
      __debugbreak();
    }
  }
  else
  {
    v16 = Microsoft::Diagnostics::CScenarioManager::RegisterForValueChangeNotifications(
            v10,
            v12,
            L"SOFTWARE\\Microsoft\\SQMClient\\Windows",
            (__int64)v11);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x34D,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)(unsigned int)v16,
        v18);
      __debugbreak();
    }
    v17 = Microsoft::Diagnostics::CScenarioManager::RegisterForValueChangeNotifications(
            (__int64)retaddr,
            *((void **)this + 14),
            (const WCHAR *)L"SOFTWARE\\Policies\\Microsoft\\SQMClient\\Windows",
            (__int64)this + 944);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x34F,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)(unsigned int)v17,
        v18);
      __debugbreak();
    }
  }
  std::vector<void *>::push_back(v3);
  *((_DWORD *)this + 246) = 7;
  std::vector<void *>::push_back(v3);
  *((_DWORD *)this + 247) = 8;
  LOBYTE(v15) = 1;
  std::wstring::_Tidy(lpPathName, v15, 0LL);
}
