/*
 * XREFs of ??0CCensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180014B9C
 * Callers:
 *     ?LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJ_KAEBUHeartBeatCounters@23@@Z @ 0x180012758 (-LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJ_KAEBUHeartBeatCounters@23@@Z.c)
 *     ?LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x18010CBC0 (-LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 * Callees:
 *     ?QueryCensusTaskEnabled@CCensusTaskData@Diagnostics@Microsoft@@IEAAJQEBG0@Z @ 0x1800148F4 (-QueryCensusTaskEnabled@CCensusTaskData@Diagnostics@Microsoft@@IEAAJQEBG0@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001D710 (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$ch.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002DB1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CCensusTaskData *__fastcall Microsoft::Diagnostics::CCensusTaskData::CCensusTaskData(
        Microsoft::Diagnostics::CCensusTaskData *this)
{
  unsigned int *v2; // rdi
  char *v3; // rbx
  const unsigned __int16 *v4; // rdx
  const unsigned __int16 *v5; // r8
  __int64 v6; // rcx

  *(_DWORD *)this = -1;
  v2 = (unsigned int *)((char *)this + 4);
  *((_DWORD *)this + 1) = -1;
  v3 = (char *)this + 8;
  std::wstring::wstring((char *)this + 8, &Microsoft::Diagnostics::CCensusTaskData::k_unsetString);
  Microsoft::Diagnostics::CCensusTaskData::QueryCensusTaskEnabled(this, v4, v5);
  std::wstring::operator=(v3, &Microsoft::Diagnostics::CCensusTaskData::k_unsetString);
  Microsoft::Diagnostics::Utils::GetRegistryKeyString(
    v6,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Census",
    L"StartTime",
    v3,
    -2LL);
  *v2 = -1;
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Census",
    L"ReturnCode",
    v2);
  return this;
}
