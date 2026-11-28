/*
 * XREFs of ?WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180004D10
 * Callers:
 *     ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180004BA0 (-Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D22B8 (--1CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800026BC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEBV-$basic_string@GU-$char_.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?GetRegKeyName@CHeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180004B04 (-GetRegKeyName@CHeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG_K@Z @ 0x180017C44 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG_K@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z @ 0x1800343A4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180034AEC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CHeartBeat::WriteCurrentStateToRegistry(
        Microsoft::Diagnostics::CHeartBeat *this)
{
  const WCHAR *v2; // rdx
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  int cData; // [rsp+28h] [rbp-19h]
  HKEY hKey[2]; // [rsp+38h] [rbp-9h] BYREF
  LPCWSTR pwsz[4]; // [rsp+48h] [rbp+7h] BYREF
  _BYTE v9[32]; // [rsp+68h] [rbp+27h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  Microsoft::Diagnostics::CHeartBeat::GetRegKeyName((__int64)this, pwsz);
  hKey[0] = 0LL;
  v2 = (const WCHAR *)pwsz;
  if ( pwsz[3] >= (LPCWSTR)8 )
    v2 = pwsz[0];
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v2, hKey, 0LL, cData, 0) < 0 )
  {
    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      TlgWrite(v3, &unk_1801C7AD6, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)v9);
  }
  else
  {
    Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], L"LastHeartBeatTime", *((_QWORD *)this + 15));
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"HeartBeatSequenceNumber", *((_DWORD *)this + 32));
    if ( (*((_BYTE *)this + 32) & 1) != 0 )
    {
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"EventDroppedEtw", *((_DWORD *)this + 34));
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"BuffersDroppedEtw", *((_DWORD *)this + 35));
      Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], L"EventDroppedConsumer", *((_QWORD *)this + 18));
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"EventDroppedDecoding", *((_DWORD *)this + 38));
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"EventDroppedThrottled", *((_DWORD *)this + 39));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        L"EventsDroppedFullTriggerBuffer",
        *((_DWORD *)this + 40));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        L"CriticalDataEventDroppedThrottled",
        *((_DWORD *)this + 41));
    }
    if ( (*((_BYTE *)this + 32) & 2) != 0 )
    {
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"EventDroppedUploader", *((_DWORD *)this + 42));
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"InvalidHttpCodes", *((_DWORD *)this + 43));
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"LastInvalidHttpCode", *((_DWORD *)this + 44));
      Microsoft::Diagnostics::Utils::Registry::SetString(
        (__int64)hKey[0],
        (__int64)L"LastEventSizeOffender",
        (__int64)this + 280);
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"SettingsHttpAttempts", *((_DWORD *)this + 45));
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"SettingsHttpFailures", *((_DWORD *)this + 46));
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"VortexHttpAttempts", *((_DWORD *)this + 47));
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"VortexHttpFailures4xx", *((_DWORD *)this + 48));
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"VortexHttpFailures5xx", *((_DWORD *)this + 49));
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"VortexFailuresTimeout", *((_DWORD *)this + 50));
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"EventsUploaded", *((_DWORD *)this + 51));
    }
    if ( (*((_BYTE *)this + 32) & 4) != 0 )
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"MaxInUseScenarios", *((_DWORD *)this + 52));
    if ( (*((_BYTE *)this + 32) & 8) != 0 )
    {
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"EventDroppedDb", *((_DWORD *)this + 54));
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"CriticalEventDroppedDb", *((_DWORD *)this + 55));
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"EventSubStoreReset", *((_DWORD *)this + 56));
      Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], L"EventSubStoreResetSizeSum", *((_QWORD *)this + 29));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        L"CriticalOverflowEntersCounter",
        *((_DWORD *)this + 60));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        L"EnteringCriticalOverflowDroppedCounter",
        *((_DWORD *)this + 61));
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"CriticalDataEventDroppedDb", *((_DWORD *)this + 62));
    }
    if ( (*((_BYTE *)this + 32) & 0x20) != 0 )
    {
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"MaxActiveAgentConnections", *((_DWORD *)this + 66));
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"HostConnectionErrors", *((_DWORD *)this + 64));
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"LastHostConnectionError", *((_DWORD *)this + 65));
    }
    if ( (*((_BYTE *)this + 32) & 0x40) != 0 )
    {
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"EventsDroppedSocket", *((_DWORD *)this + 67));
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"EventsForwardedToHost", *((_DWORD *)this + 68));
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"HostConnectionTimeouts", *((_DWORD *)this + 69));
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"HostConnectionErrors", *((_DWORD *)this + 64));
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"LastHostConnectionError", *((_DWORD *)this + 65));
    }
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  std::wstring::_Tidy_deallocate_only(pwsz);
}
