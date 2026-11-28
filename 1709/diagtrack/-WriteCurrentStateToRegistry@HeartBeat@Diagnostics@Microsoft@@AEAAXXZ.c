/*
 * XREFs of ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015E754
 * Callers:
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015BF24 (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015C19C (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800313FC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z @ 0x1800CA4BC (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18015C844 (-GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG_K@Z @ 0x18015E4D0 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG_K@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18015E520 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEBV-$basic_string@GU-$char_.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeat::WriteCurrentStateToRegistry(Microsoft::Diagnostics::HeartBeat *this)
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
  Microsoft::Diagnostics::HeartBeat::GetRegKeyName((unsigned __int64 *)this, (__int64)pwsz);
  hKey[0] = 0LL;
  v2 = (const WCHAR *)pwsz;
  if ( pwsz[3] >= (LPCWSTR)8 )
    v2 = pwsz[0];
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v2, hKey, 0LL, cData, 0) >= 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::SetQword(
      hKey[0],
      (const WCHAR *)L"LastHeartBeatTime",
      *((_QWORD *)this + 15));
    Microsoft::Diagnostics::Utils::Registry::SetDword(
      hKey[0],
      (const WCHAR *)L"HeartBeatSequenceNumber",
      *((_DWORD *)this + 32));
    if ( (*((_BYTE *)this + 32) & 1) != 0 )
    {
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EventDroppedEtw",
        *((_DWORD *)this + 34));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"BuffersDroppedEtw",
        *((_DWORD *)this + 35));
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        hKey[0],
        (const WCHAR *)L"EventDroppedConsumer",
        *((_QWORD *)this + 18));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EventDroppedDecoding",
        *((_DWORD *)this + 38));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EventDroppedThrottled",
        *((_DWORD *)this + 39));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EventsDroppedFullTriggerBuffer",
        *((_DWORD *)this + 40));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"CriticalDataEventDroppedThrottled",
        *((_DWORD *)this + 41));
    }
    if ( (*((_BYTE *)this + 32) & 2) != 0 )
    {
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EventDroppedUploader",
        *((_DWORD *)this + 46));
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        hKey[0],
        (const WCHAR *)L"CompressedBytesUploaded",
        *((_QWORD *)this + 22));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"InvalidHttpCodes",
        *((_DWORD *)this + 50));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"LastInvalidHttpCode",
        *((_DWORD *)this + 52));
      Microsoft::Diagnostics::Utils::Registry::SetString(
        hKey[0],
        (const WCHAR *)L"LastEventSizeOffender",
        (const BYTE *)this + 304);
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"SettingsHttpAttempts",
        *((_DWORD *)this + 47));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"SettingsHttpFailures",
        *((_DWORD *)this + 48));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"VortexHttpAttempts",
        *((_DWORD *)this + 49));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"VortexHttpFailures4xx",
        *((_DWORD *)this + 55));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"VortexHttpFailures5xx",
        *((_DWORD *)this + 56));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"VortexFailuresTimeout",
        *((_DWORD *)this + 51));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EventsUploaded",
        *((_DWORD *)this + 42));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"VortexHttpResponsesWithDroppedEvents",
        *((_DWORD *)this + 53));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"VortexHttpResponseFailures",
        *((_DWORD *)this + 54));
    }
    if ( (*((_BYTE *)this + 32) & 4) != 0 )
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"MaxInUseScenarios",
        *((_DWORD *)this + 58));
    if ( (*((_BYTE *)this + 32) & 8) != 0 )
    {
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EventDroppedDb",
        *((_DWORD *)this + 60));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"CriticalEventDroppedDb",
        *((_DWORD *)this + 61));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EventSubStoreReset",
        *((_DWORD *)this + 62));
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        hKey[0],
        (const WCHAR *)L"EventSubStoreResetSizeSum",
        *((_QWORD *)this + 32));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"CriticalOverflowEntersCounter",
        *((_DWORD *)this + 66));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EnteringCriticalOverflowDroppedCounter",
        *((_DWORD *)this + 67));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"CriticalDataEventDroppedDb",
        *((_DWORD *)this + 68));
    }
    if ( (*((_BYTE *)this + 32) & 0x20) != 0 )
    {
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"MaxActiveAgentConnections",
        *((_DWORD *)this + 72));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"HostConnectionErrors",
        *((_DWORD *)this + 70));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"LastHostConnectionError",
        *((_DWORD *)this + 71));
    }
    if ( (*((_BYTE *)this + 32) & 0x40) != 0 )
    {
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EventsDroppedSocket",
        *((_DWORD *)this + 73));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"EventsForwardedToHost",
        *((_DWORD *)this + 74));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"HostConnectionTimeouts",
        *((_DWORD *)this + 75));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"HostConnectionErrors",
        *((_DWORD *)this + 70));
      Microsoft::Diagnostics::Utils::Registry::SetDword(
        hKey[0],
        (const WCHAR *)L"LastHostConnectionError",
        *((_DWORD *)this + 71));
    }
  }
  else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
  {
    TlgWrite(v3, &unk_1801EADF5, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)v9);
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  std::wstring::_Tidy_deallocate((__int64)pwsz);
}
