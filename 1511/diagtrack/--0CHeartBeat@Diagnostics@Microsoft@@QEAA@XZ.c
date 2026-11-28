/*
 * XREFs of ??0CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180015C68
 * Callers:
 *     ??$make_unique@VCHeartBeat@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VCHeartBeat@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180087710 (--$make_unique@VCHeartBeat@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCHeartBeat@Diagn.c)
 * Callees:
 *     ?GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z @ 0x180016864 (-GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002F61C (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV-$basic_string@GU-$char_traits@G@.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::CHeartBeat *__fastcall Microsoft::Diagnostics::CHeartBeat::CHeartBeat(
        Microsoft::Diagnostics::CHeartBeat *this)
{
  char *v2; // rdi
  char *v3; // rax

  v2 = (char *)this + 112;
  *((_QWORD *)this + 17) = 7LL;
  *((_WORD *)this + 56) = 0;
  memset_0(this, 0, 0x70uLL);
  *((_QWORD *)v2 + 2) = 0LL;
  if ( *((_QWORD *)v2 + 3) < 8uLL )
    v3 = v2;
  else
    v3 = *(char **)v2;
  *(_WORD *)v3 = 0;
  *((_DWORD *)this + 36) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 152), 0, 0);
  Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
    L"%DiagtrackRegistryRoot%",
    L"LastHeartBeatTime",
    (unsigned __int64 *)this);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"EventDroppedEtw",
    (unsigned int *)this + 2);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"EventLostEtwSession",
    (unsigned int *)this + 36);
  Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
    L"%DiagtrackRegistryRoot%",
    L"EventDroppedConsumer",
    (unsigned __int64 *)this + 2);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"EventDroppedDecoding",
    (unsigned int *)this + 15);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"EventDroppedThrottled",
    (unsigned int *)this + 16);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"EventDroppedDb",
    (unsigned int *)this + 6);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"CriticalEventDroppedDb",
    (unsigned int *)this + 7);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"EventSubStoreReset",
    (unsigned int *)this + 8);
  Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
    L"%DiagtrackRegistryRoot%",
    L"EventSubStoreResetSizeSum",
    (unsigned __int64 *)this + 5);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"CriticalOverflowEntersCounter",
    (unsigned int *)this + 12);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"EnteringCriticalOverflowDroppedCounter",
    (unsigned int *)this + 13);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"EventDroppedUploader",
    (unsigned int *)this + 14);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"InvalidHttpCodes",
    (unsigned int *)this + 17);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"LastInvalidHttpCode",
    (unsigned int *)this + 18);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"MaxInUseScenarios",
    (unsigned int *)this + 19);
  Microsoft::Diagnostics::Utils::GetRegistryKeyString(L"%DiagtrackRegistryRoot%", L"LastEventSizeOffender", v2);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"SettingsHttpAttempts",
    (unsigned int *)this + 20);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"SettingsHttpFailures",
    (unsigned int *)this + 21);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"VortexHttpAttempts",
    (unsigned int *)this + 22);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"VortexHttpFailures4xx",
    (unsigned int *)this + 24);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"VortexHttpFailures5xx",
    (unsigned int *)this + 25);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"VortexFailuresTimeout",
    (unsigned int *)this + 26);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    L"EventsUploaded",
    (unsigned int *)this + 23);
  return this;
}
