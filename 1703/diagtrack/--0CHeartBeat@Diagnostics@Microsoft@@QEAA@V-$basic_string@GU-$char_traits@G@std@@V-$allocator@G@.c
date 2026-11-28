/*
 * XREFs of ??0CHeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4HeartBeatSectionsMask@12@_N@Z @ 0x1800050CC
 * Callers:
 *     ??0CAriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005EEA4 (--0CAriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CSevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005F064 (--0CSevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_unique@VCHeartBeat@Diagnostics@Microsoft@@AEBQEBGAEBW4HeartBeatSectionsMask@23@@std@@YA?AV?$unique_ptr@VCHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VCHeartBeat@Diagnostics@Microsoft@@@std@@@0@AEBQEBGAEBW4HeartBeatSectionsMask@Diagnostics@Microsoft@@@Z @ 0x180077188 (--$make_unique@VCHeartBeat@Diagnostics@Microsoft@@AEBQEBGAEBW4HeartBeatSectionsMask@23@@std@@YA-.c)
 *     ??$make_unique@VCHeartBeat@Diagnostics@Microsoft@@AEAY05$$CBGAEBW4HeartBeatSectionsMask@23@@std@@YA?AV?$unique_ptr@VCHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VCHeartBeat@Diagnostics@Microsoft@@@std@@@0@AEAY05$$CBGAEBW4HeartBeatSectionsMask@Diagnostics@Microsoft@@@Z @ 0x1800E2AFC (--$make_unique@VCHeartBeat@Diagnostics@Microsoft@@AEAY05$$CBGAEBW4HeartBeatSectionsMask@23@@std@.c)
 * Callees:
 *     ?GetRegKeyName@CHeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180004B04 (-GetRegKeyName@CHeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEA_K@Z @ 0x180005F00 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEA_K@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008950 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180034AEC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAK@Z @ 0x180035CC0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAK@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 */

// Hidden C++ exception states: #wind=6
HKEY __fastcall Microsoft::Diagnostics::CHeartBeat::CHeartBeat(HKEY a1, HKEY a2, int a3, char a4)
{
  _QWORD *v8; // rbx
  const WCHAR *v9; // rdx
  int Key; // eax
  int String; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-60h]
  int v16; // [rsp+20h] [rbp-60h]
  HKEY hKey[4]; // [rsp+30h] [rbp-50h] BYREF
  LPCWSTR pwsz[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hKey[2] = a1;
  hKey[3] = a2;
  std::wstring::wstring();
  *((_DWORD *)a1 + 8) = a3;
  *((_BYTE *)a1 + 36) = a4;
  _Mtx_init_in_situ((_Mtx_t)(a1 + 10), 258);
  v8 = a1 + 70;
  *((_QWORD *)a1 + 38) = 7LL;
  *((_WORD *)a1 + 140) = 0;
  memset(a1 + 30, 0, 0xA0uLL);
  *((_QWORD *)a1 + 37) = 0LL;
  if ( *((_QWORD *)a1 + 38) >= 8uLL )
    v8 = (_QWORD *)*v8;
  *(_WORD *)v8 = 0;
  *((_QWORD *)a1 + 39) = 0LL;
  *((_QWORD *)a1 + 40) = -1LL;
  *((_QWORD *)a1 + 41) = 0LL;
  Microsoft::Diagnostics::CHeartBeat::GetRegKeyName((__int64)a1, pwsz);
  hKey[0] = 0LL;
  v9 = (const WCHAR *)pwsz;
  if ( pwsz[3] >= (LPCWSTR)8 )
    v9 = pwsz[0];
  Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v9, hKey, 0LL, v15, 0);
  if ( Key < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x25,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\heartbeat.cpp",
      (const char *)(unsigned int)Key,
      v16);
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
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventDroppedUploader", (unsigned int *)a1 + 42);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"InvalidHttpCodes", (unsigned int *)a1 + 43);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"LastInvalidHttpCode", (unsigned int *)a1 + 44);
    if ( hKey[0] )
    {
      String = Microsoft::Diagnostics::Utils::Registry::GetString(hKey[0], &::pwsz, L"LastEventSizeOffender", a1 + 70);
      if ( String >= 0 )
      {
LABEL_11:
        Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"SettingsHttpAttempts", (unsigned int *)a1 + 45);
        Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"SettingsHttpFailures", (unsigned int *)a1 + 46);
        Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"VortexHttpAttempts", (unsigned int *)a1 + 47);
        Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"VortexHttpFailures4xx", (unsigned int *)a1 + 48);
        Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"VortexHttpFailures5xx", (unsigned int *)a1 + 49);
        Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"VortexFailuresTimeout", (unsigned int *)a1 + 50);
        Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventsUploaded", (unsigned int *)a1 + 51);
        goto LABEL_12;
      }
      v13 = (unsigned int)String;
      v14 = 315LL;
    }
    else
    {
      v13 = 2147942487LL;
      v14 = 312LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)v13,
      v16);
    goto LABEL_11;
  }
LABEL_12:
  if ( ((_BYTE)a1[8] & 4) != 0 )
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"MaxInUseScenarios", (unsigned int *)a1 + 52);
  if ( ((_BYTE)a1[8] & 8) != 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventDroppedDb", (unsigned int *)a1 + 54);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"CriticalEventDroppedDb", (unsigned int *)a1 + 55);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventSubStoreReset", (unsigned int *)a1 + 56);
    Microsoft::Diagnostics::Utils::Registry::GetQword(
      hKey[0],
      L"EventSubStoreResetSizeSum",
      (unsigned __int64 *)a1 + 29);
    Microsoft::Diagnostics::Utils::Registry::GetDword(
      hKey[0],
      L"CriticalOverflowEntersCounter",
      (unsigned int *)a1 + 60);
    Microsoft::Diagnostics::Utils::Registry::GetDword(
      hKey[0],
      L"EnteringCriticalOverflowDroppedCounter",
      (unsigned int *)a1 + 61);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"CriticalDataEventDroppedDb", (unsigned int *)a1 + 62);
  }
  if ( ((_BYTE)a1[8] & 0x20) != 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"MaxActiveAgentConnections", (unsigned int *)a1 + 66);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"HostConnectionErrors", (unsigned int *)a1 + 64);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"LastHostConnectionError", (unsigned int *)a1 + 65);
  }
  if ( ((_BYTE)a1[8] & 0x40) != 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventsDroppedSocket", (unsigned int *)a1 + 67);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventsForwardedToHost", (unsigned int *)a1 + 68);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"HostConnectionTimeouts", (unsigned int *)a1 + 69);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"HostConnectionErrors", (unsigned int *)a1 + 64);
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"LastHostConnectionError", (unsigned int *)a1 + 65);
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  std::wstring::_Tidy_deallocate_only(pwsz);
  std::wstring::_Tidy_deallocate_only(a2);
  return a1;
}
