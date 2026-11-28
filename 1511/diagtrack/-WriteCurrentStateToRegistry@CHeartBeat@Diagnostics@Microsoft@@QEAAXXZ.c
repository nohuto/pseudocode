/*
 * XREFs of ?WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180017698
 * Callers:
 *     ??_GCHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003B50 (--_GCHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007D33C (-Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180015270 (-SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z @ 0x180017888 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z.c)
 *     ?SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z @ 0x180017B7C (-SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CHeartBeat::WriteCurrentStateToRegistry(
        Microsoft::Diagnostics::CHeartBeat *this)
{
  Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(L"%DiagtrackRegistryRoot%", L"LastHeartBeatTime", *(_QWORD *)this);
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"EventDroppedEtw",
    *((_DWORD *)this + 2));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"EventLostEtwSession",
    *((_DWORD *)this + 36));
  Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
    L"%DiagtrackRegistryRoot%",
    L"EventDroppedConsumer",
    *((_QWORD *)this + 2));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"EventDroppedDecoding",
    *((_DWORD *)this + 15));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"EventDroppedThrottled",
    *((_DWORD *)this + 16));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"EventDroppedDb",
    *((_DWORD *)this + 6));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"CriticalEventDroppedDb",
    *((_DWORD *)this + 7));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"EventSubStoreReset",
    *((_DWORD *)this + 8));
  Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
    L"%DiagtrackRegistryRoot%",
    L"EventSubStoreResetSizeSum",
    *((_QWORD *)this + 5));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"CriticalOverflowEntersCounter",
    *((_DWORD *)this + 12));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"EnteringCriticalOverflowDroppedCounter",
    *((_DWORD *)this + 13));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"EventDroppedUploader",
    *((_DWORD *)this + 14));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"InvalidHttpCodes",
    *((_DWORD *)this + 17));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"LastInvalidHttpCode",
    *((_DWORD *)this + 18));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"MaxInUseScenarios",
    *((_DWORD *)this + 19));
  Microsoft::Diagnostics::Utils::SetRegistryKeyString(
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"LastEventSizeOffender",
    (const BYTE *)this + 112);
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"SettingsHttpAttempts",
    *((_DWORD *)this + 20));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"SettingsHttpFailures",
    *((_DWORD *)this + 21));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"VortexHttpAttempts",
    *((_DWORD *)this + 22));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"VortexHttpFailures4xx",
    *((_DWORD *)this + 24));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"VortexHttpFailures5xx",
    *((_DWORD *)this + 25));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"VortexFailuresTimeout",
    *((_DWORD *)this + 26));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"EventsUploaded",
    *((_DWORD *)this + 23));
}
