/*
 * XREFs of ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4HeartBeatSectionsMask@12@_N@Z @ 0x18015B8D4
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180066BA4 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180140FA0 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180142188 (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800313FC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C5674 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$basic_string@GU-$char_.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAK@Z @ 0x18015C6A0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAK@Z.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEA_K@Z @ 0x18015C704 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEA_K@Z.c)
 *     ?GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18015C844 (-GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=6
HKEY __fastcall Microsoft::Diagnostics::HeartBeat::HeartBeat(HKEY a1, HKEY a2, int a3, char a4)
{
  _QWORD *v6; // rdi
  const WCHAR *v7; // rdx
  int Key; // eax
  int v10; // [rsp+20h] [rbp-60h]
  HKEY hKey[4]; // [rsp+30h] [rbp-50h] BYREF
  LPCWSTR pwsz[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hKey[2] = a1;
  hKey[3] = a2;
  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *((_OWORD *)a1 + 1) = *((_OWORD *)a2 + 1);
  *((_QWORD *)a2 + 2) = 0LL;
  *((_QWORD *)a2 + 3) = 7LL;
  *(_WORD *)a2 = 0;
  *((_DWORD *)a1 + 8) = a3;
  *((_BYTE *)a1 + 36) = a4;
  _Mtx_init_in_situ((_Mtx_t)(a1 + 10), 258);
  v6 = a1 + 76;
  *((_QWORD *)a1 + 41) = 7LL;
  *((_WORD *)a1 + 152) = 0;
  memset(a1 + 30, 0, 0xB8uLL);
  *((_QWORD *)a1 + 40) = 0LL;
  if ( *((_QWORD *)a1 + 41) >= 8uLL )
    v6 = (_QWORD *)*v6;
  *(_WORD *)v6 = 0;
  *((_QWORD *)a1 + 42) = 0LL;
  *((_QWORD *)a1 + 43) = -1LL;
  *((_QWORD *)a1 + 44) = 0LL;
  Microsoft::Diagnostics::HeartBeat::GetRegKeyName(a1, pwsz);
  hKey[0] = 0LL;
  v7 = (const WCHAR *)pwsz;
  if ( pwsz[3] >= (LPCWSTR)8 )
    v7 = pwsz[0];
  Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v7, hKey, 0LL, v10, 0);
  if ( Key < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      24LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
      (const char *)(unsigned int)Key);
    __debugbreak();
  }
  Microsoft::Diagnostics::Utils::Registry::GetQword(hKey[0], L"LastHeartBeatTime", (unsigned __int64 *)a1 + 15);
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"HeartBeatSequenceNumber", (unsigned int *)a1 + 32);
  if ( ((_BYTE)a1[8] & 1) != 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventDroppedEtw", (unsigned int *)a1 + 34);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"BuffersDroppedEtw", (unsigned int *)a1 + 35);
    Microsoft::Diagnostics::Utils::Registry::GetQword(hKey[0], L"EventDroppedConsumer", (unsigned __int64 *)a1 + 18);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventDroppedDecoding", (unsigned int *)a1 + 38);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventDroppedThrottled", (unsigned int *)a1 + 39);
    Microsoft::Diagnostics::Utils::Registry::GetDword(
      hKey[0],
      L"EventsDroppedFullTriggerBuffer",
      (unsigned int *)a1 + 40);
    Microsoft::Diagnostics::Utils::Registry::GetDword(
      hKey[0],
      L"CriticalDataEventDroppedThrottled",
      (unsigned int *)a1 + 41);
  }
  if ( ((_BYTE)a1[8] & 2) != 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventDroppedUploader", (unsigned int *)a1 + 46);
    Microsoft::Diagnostics::Utils::Registry::GetQword(hKey[0], L"CompressedBytesUploaded", (unsigned __int64 *)a1 + 22);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"InvalidHttpCodes", (unsigned int *)a1 + 50);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"LastInvalidHttpCode", (unsigned int *)a1 + 52);
    Microsoft::Diagnostics::Utils::Registry::GetString(
      hKey[0],
      (const WCHAR *)L"LastEventSizeOffender",
      (_OWORD *)a1 + 19);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"SettingsHttpAttempts", (unsigned int *)a1 + 47);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"SettingsHttpFailures", (unsigned int *)a1 + 48);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"VortexHttpAttempts", (unsigned int *)a1 + 49);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"VortexHttpFailures4xx", (unsigned int *)a1 + 55);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"VortexHttpFailures5xx", (unsigned int *)a1 + 56);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"VortexFailuresTimeout", (unsigned int *)a1 + 51);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventsUploaded", (unsigned int *)a1 + 42);
    Microsoft::Diagnostics::Utils::Registry::GetDword(
      hKey[0],
      L"VortexHttpResponsesWithDroppedEvents",
      (unsigned int *)a1 + 53);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"VortexHttpResponseFailures", (unsigned int *)a1 + 54);
  }
  if ( ((_BYTE)a1[8] & 4) != 0 )
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"MaxInUseScenarios", (unsigned int *)a1 + 58);
  if ( ((_BYTE)a1[8] & 8) != 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventDroppedDb", (unsigned int *)a1 + 60);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"CriticalEventDroppedDb", (unsigned int *)a1 + 61);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventSubStoreReset", (unsigned int *)a1 + 62);
    Microsoft::Diagnostics::Utils::Registry::GetQword(
      hKey[0],
      L"EventSubStoreResetSizeSum",
      (unsigned __int64 *)a1 + 32);
    Microsoft::Diagnostics::Utils::Registry::GetDword(
      hKey[0],
      L"CriticalOverflowEntersCounter",
      (unsigned int *)a1 + 66);
    Microsoft::Diagnostics::Utils::Registry::GetDword(
      hKey[0],
      L"EnteringCriticalOverflowDroppedCounter",
      (unsigned int *)a1 + 67);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"CriticalDataEventDroppedDb", (unsigned int *)a1 + 68);
  }
  if ( ((_BYTE)a1[8] & 0x20) != 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"MaxActiveAgentConnections", (unsigned int *)a1 + 72);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"HostConnectionErrors", (unsigned int *)a1 + 70);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"LastHostConnectionError", (unsigned int *)a1 + 71);
  }
  if ( ((_BYTE)a1[8] & 0x40) != 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventsDroppedSocket", (unsigned int *)a1 + 73);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventsForwardedToHost", (unsigned int *)a1 + 74);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"HostConnectionTimeouts", (unsigned int *)a1 + 75);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"HostConnectionErrors", (unsigned int *)a1 + 70);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"LastHostConnectionError", (unsigned int *)a1 + 71);
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  std::wstring::_Tidy_deallocate((__int64)a2);
  return a1;
}
