/*
 * XREFs of ?ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003B22C
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180003354 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180003354.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x18000C62C (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?RegisterForTelemetryOptInRegKeyListeners@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003A35C (-RegisterForTelemetryOptInRegKeyListeners@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003A3D4 (-ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180059DE4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??$emplace_back@PEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z @ 0x18006E734 (--$emplace_back@PEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindCloseChangeNotification@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800773C4 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindCloseChangeNotificati.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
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
  unsigned __int16 Src[16]; // [rsp+50h] [rbp-30h] BYREF

  v8[1] = -2LL;
  v2 = 0;
  LODWORD(v8[0]) = 0;
  v8[0] = *((_QWORD *)this + 2);
  v3 = (char *)this + 744;
  std::vector<void *>::emplace_back<void *>((char *)this + 744, v8);
  *((_DWORD *)this + 200) = 0;
  std::wstring::wstring(lpPathName, L"%DiagtrackStorageRoot%\\Sideload");
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(lpPathName);
  v4 = (const WCHAR *)lpPathName;
  if ( lpPathName[3] >= (LPCWSTR)8 )
    v4 = lpPathName[0];
  v5 = FindFirstChangeNotificationW(v4, 0, 0x11u);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>::reset(
    (char *)this + 144,
    v5);
  if ( (unsigned __int64)(*((_QWORD *)this + 18) - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
    v8[0] = 0LL;
  else
    v8[0] = *((_QWORD *)this + 18);
  std::vector<void *>::emplace_back<void *>(v3, v8);
  *((_DWORD *)this + 201) = 1;
  v8[0] = *((_QWORD *)this + 11);
  std::vector<void *>::emplace_back<void *>(v3, v8);
  *((_DWORD *)this + 202) = 2;
  wil::details::SetEvent(*((wil::details **)this + 11), v6);
  v7 = 0;
  if ( !*((_BYTE *)this + 544) )
  {
    std::wstring::wstring(Src, L"TelemetryServiceDisabled");
    v2 = 1;
    LODWORD(v8[0]) = 1;
    if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(Src) )
      v7 = 1;
  }
  if ( (v2 & 1) != 0 )
    std::wstring::_Tidy_deallocate_only(Src);
  if ( v7 )
  {
    Microsoft::Diagnostics::CScenarioManager::ConfigureSettingsTimer((void **)this, 1);
    v8[0] = *((_QWORD *)this + 71);
    std::vector<void *>::emplace_back<void *>(v3, v8);
    *((_DWORD *)this + 203) = 3;
    Microsoft::Diagnostics::CSystemStateManager::SetTimer(
      *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
      *((void **)this + 71),
      1);
  }
  else
  {
    v8[0] = 0LL;
    std::vector<void *>::emplace_back<void *>(v3, v8);
    *((_DWORD *)this + 203) = 3;
  }
  if ( *((_QWORD *)this + 5) )
    v8[0] = *((_QWORD *)this + 5);
  else
    v8[0] = 0LL;
  std::vector<void *>::emplace_back<void *>(v3, v8);
  *((_DWORD *)this + 204) = 4;
  v8[0] = *((_QWORD *)this + 9);
  std::vector<void *>::emplace_back<void *>(v3, v8);
  *((_DWORD *)this + 205) = 5;
  v8[0] = *((_QWORD *)this + 10);
  std::vector<void *>::emplace_back<void *>(v3, v8);
  *((_DWORD *)this + 206) = 6;
  Microsoft::Diagnostics::CScenarioManager::RegisterForTelemetryOptInRegKeyListeners(this);
  if ( *((_QWORD *)this + 6) )
    v8[0] = *((_QWORD *)this + 6);
  else
    v8[0] = 0LL;
  std::vector<void *>::emplace_back<void *>(v3, v8);
  *((_DWORD *)this + 207) = 7;
  v8[0] = *((_QWORD *)this + 12);
  std::vector<void *>::emplace_back<void *>(v3, v8);
  *((_DWORD *)this + 208) = 8;
  if ( *((_QWORD *)this + 13) )
    v8[0] = *((_QWORD *)this + 13);
  else
    v8[0] = 0LL;
  std::vector<void *>::emplace_back<void *>(v3, v8);
  *((_DWORD *)this + 209) = 9;
  if ( *((_QWORD *)this + 14) )
    v8[0] = *((_QWORD *)this + 14);
  else
    v8[0] = 0LL;
  std::vector<void *>::emplace_back<void *>(v3, v8);
  *((_DWORD *)this + 210) = 10;
  if ( *((_QWORD *)this + 15) )
    v8[0] = *((_QWORD *)this + 15);
  else
    v8[0] = 0LL;
  std::vector<void *>::emplace_back<void *>(v3, v8);
  *((_DWORD *)this + 211) = 11;
  std::wstring::_Tidy_deallocate_only(lpPathName);
}
