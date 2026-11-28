/*
 * XREFs of ?ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180030AB4
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002EBE4 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800154CC (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_1800154CC.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x180017030 (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?RegisterForTelemetryOptInRegKeyListeners@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180030170 (-RegisterForTelemetryOptInRegKeyListeners@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800301EC (-ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180044608 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?push_back@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z @ 0x180048B64 (-push_back@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindCloseChangeNotification@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18004FA74 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindCloseChangeNotificati.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CScenarioManager::ConstructThreadWaitHandles(
        Microsoft::Diagnostics::CScenarioManager *this)
{
  char v2; // r14
  char *v3; // rsi
  const WCHAR *v4; // rcx
  HANDLE v5; // rax
  void *v6; // rdx
  bool v7; // bl
  _QWORD v8[2]; // [rsp+20h] [rbp-60h] BYREF
  LPCWSTR lpPathName[4]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 v10[16]; // [rsp+50h] [rbp-30h] BYREF

  v8[1] = -2LL;
  v2 = 0;
  LODWORD(v8[0]) = 0;
  v8[0] = *((_QWORD *)this + 2);
  v3 = (char *)this + 704;
  std::vector<void *>::push_back((char *)this + 704, v8);
  std::wstring::wstring((char *)lpPathName, (char *)L"%DiagtrackStorageRoot%\\Sideload");
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)lpPathName);
  v4 = (const WCHAR *)lpPathName;
  if ( lpPathName[3] >= (LPCWSTR)8 )
    v4 = lpPathName[0];
  v5 = FindFirstChangeNotificationW(v4, 0, 0x11u);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>::reset(
    (char *)this + 128,
    v5);
  if ( (unsigned __int64)(*((_QWORD *)this + 16) - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
    v8[0] = 0LL;
  else
    v8[0] = *((_QWORD *)this + 16);
  std::vector<void *>::push_back(v3, v8);
  *((_DWORD *)this + 190) = 1;
  v8[0] = *((_QWORD *)this + 10);
  std::vector<void *>::push_back(v3, v8);
  *((_DWORD *)this + 191) = 2;
  wil::details::SetEvent(*((wil::details **)this + 10), v6);
  v7 = 0;
  if ( !*((_BYTE *)this + 504) )
  {
    std::wstring::wstring((char *)v10, (char *)L"TelemetryServiceDisabled");
    v2 = 1;
    LODWORD(v8[0]) = 1;
    if ( !Microsoft::Diagnostics::Utils::IsTestHookEnabled(v10) )
      v7 = 1;
  }
  if ( (v2 & 1) != 0 )
    std::wstring::_Tidy(v10, 1, 0LL);
  if ( v7 )
  {
    Microsoft::Diagnostics::CScenarioManager::ConfigureSettingsTimer((void **)this, 1);
    v8[0] = *((_QWORD *)this + 66);
    std::vector<void *>::push_back(v3, v8);
    *((_DWORD *)this + 192) = 3;
    Microsoft::Diagnostics::CSystemStateManager::SetTimer(xmmword_1801CF040, *((void **)this + 66), 1);
  }
  else
  {
    v8[0] = 0LL;
    std::vector<void *>::push_back(v3, v8);
    *((_DWORD *)this + 192) = 3;
  }
  if ( *((_QWORD *)this + 5) )
    v8[0] = *((_QWORD *)this + 5);
  else
    v8[0] = 0LL;
  std::vector<void *>::push_back(v3, v8);
  *((_DWORD *)this + 193) = 4;
  v8[0] = *((_QWORD *)this + 9);
  std::vector<void *>::push_back(v3, v8);
  *((_DWORD *)this + 194) = 5;
  Microsoft::Diagnostics::CScenarioManager::RegisterForTelemetryOptInRegKeyListeners(this);
  if ( *((_QWORD *)this + 6) )
    v8[0] = *((_QWORD *)this + 6);
  else
    v8[0] = 0LL;
  std::vector<void *>::push_back(v3, v8);
  *((_DWORD *)this + 195) = 6;
  v8[0] = *((_QWORD *)this + 11);
  std::vector<void *>::push_back(v3, v8);
  *((_DWORD *)this + 196) = 7;
  if ( *((_QWORD *)this + 12) )
    v8[0] = *((_QWORD *)this + 12);
  else
    v8[0] = 0LL;
  std::vector<void *>::push_back(v3, v8);
  *((_DWORD *)this + 197) = 8;
  if ( *((_QWORD *)this + 13) )
    v8[0] = *((_QWORD *)this + 13);
  else
    v8[0] = 0LL;
  std::vector<void *>::push_back(v3, v8);
  *((_DWORD *)this + 198) = 9;
  std::wstring::_Tidy(lpPathName, 1, 0LL);
}
