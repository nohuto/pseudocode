/*
 * XREFs of ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C3A18
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800C85BC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800321A0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180051AB8 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18007817C (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@st.c)
 *     ??$emplace_back@PEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z @ 0x1800BF8C4 (--$emplace_back@PEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C36F0 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C7D1C (-RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindCloseChangeNotification@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800CF610 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindCloseChangeNotificati.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ScenarioManager::ConstructThreadWaitHandles(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  char v2; // r14
  const void **v3; // rsi
  const WCHAR *v4; // rcx
  HANDLE v5; // rax
  void *v6; // rdx
  Microsoft::Diagnostics::ScenarioManager *v7; // rcx
  bool v8; // bl
  _QWORD v9[2]; // [rsp+20h] [rbp-60h] BYREF
  LPCWSTR lpPathName[4]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 v11[16]; // [rsp+50h] [rbp-30h] BYREF

  v9[1] = -2LL;
  v2 = 0;
  LODWORD(v9[0]) = 0;
  v9[0] = *((_QWORD *)this + 2);
  v3 = (const void **)((char *)this + 864);
  std::vector<void *>::emplace_back<void *>((const void **)this + 108, v9);
  *((_DWORD *)this + 266) = 0;
  std::wstring::wstring((char *)lpPathName, L"%DiagtrackStorageRoot%\\Sideload");
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpPathName, 0LL);
  v4 = (const WCHAR *)lpPathName;
  if ( lpPathName[3] >= (LPCWSTR)8 )
    v4 = lpPathName[0];
  v5 = FindFirstChangeNotificationW(v4, 0, 0x11u);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>::reset(
    (char *)this + 136,
    v5);
  if ( (unsigned __int64)(*((_QWORD *)this + 17) - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
    v9[0] = 0LL;
  else
    v9[0] = *((_QWORD *)this + 17);
  std::vector<void *>::emplace_back<void *>(v3, v9);
  *((_DWORD *)this + 267) = 1;
  v9[0] = *((_QWORD *)this + 11);
  std::vector<void *>::emplace_back<void *>(v3, v9);
  *((_DWORD *)this + 268) = 2;
  wil::details::SetEvent(*((wil::details **)this + 11), v6);
  v8 = 0;
  if ( !*((_BYTE *)this + 672) )
  {
    std::wstring::wstring((char *)v11, L"TelemetryServiceDisabled");
    v2 = 1;
    LODWORD(v9[0]) = 1;
    if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v11) )
      v8 = 1;
  }
  if ( (v2 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v11);
  if ( v8 )
  {
    Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(v7, 1);
    Microsoft::Diagnostics::SystemStateManager::SetTimer(
      *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28 + 1),
      (__int64)Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName,
      1);
  }
  if ( *((_QWORD *)this + 5) )
    v9[0] = *((_QWORD *)this + 5);
  else
    v9[0] = 0LL;
  std::vector<void *>::emplace_back<void *>(v3, v9);
  *((_DWORD *)this + 269) = 3;
  v9[0] = *((_QWORD *)this + 9);
  std::vector<void *>::emplace_back<void *>(v3, v9);
  *((_DWORD *)this + 270) = 4;
  v9[0] = *((_QWORD *)this + 10);
  std::vector<void *>::emplace_back<void *>(v3, v9);
  *((_DWORD *)this + 271) = 5;
  Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListeners(this);
  if ( *((_QWORD *)this + 6) )
    v9[0] = *((_QWORD *)this + 6);
  else
    v9[0] = 0LL;
  std::vector<void *>::emplace_back<void *>(v3, v9);
  *((_DWORD *)this + 272) = 6;
  v9[0] = *((_QWORD *)this + 12);
  std::vector<void *>::emplace_back<void *>(v3, v9);
  *((_DWORD *)this + 273) = 7;
  if ( *((_QWORD *)this + 13) )
    v9[0] = *((_QWORD *)this + 13);
  else
    v9[0] = 0LL;
  std::vector<void *>::emplace_back<void *>(v3, v9);
  *((_DWORD *)this + 274) = 8;
  if ( *((_QWORD *)this + 14) )
    v9[0] = *((_QWORD *)this + 14);
  else
    v9[0] = 0LL;
  std::vector<void *>::emplace_back<void *>(v3, v9);
  *((_DWORD *)this + 275) = 9;
  std::wstring::_Tidy_deallocate((__int64)lpPathName);
}
