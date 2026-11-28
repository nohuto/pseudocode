/*
 * XREFs of ??0CCensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002534
 * Callers:
 *     ?LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x180003CD4 (-LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x18016C720 (-LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 * Callees:
 *     ?QueryCensusTaskEnabled@CCensusTaskData@Diagnostics@Microsoft@@IEAAJQEBG0@Z @ 0x180002220 (-QueryCensusTaskEnabled@CCensusTaskData@Diagnostics@Microsoft@@IEAAJQEBG0@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008950 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CCensusTaskData *__fastcall Microsoft::Diagnostics::CCensusTaskData::CCensusTaskData(
        Microsoft::Diagnostics::CCensusTaskData *this)
{
  unsigned int *v2; // rdi
  char *v3; // rbx
  const unsigned __int16 *v4; // rdx
  const unsigned __int16 *v5; // r8

  *(_DWORD *)this = -1;
  v2 = (unsigned int *)((char *)this + 4);
  *((_DWORD *)this + 1) = -1;
  v3 = (char *)this + 8;
  std::wstring::wstring((char *)this + 8, &Microsoft::Diagnostics::CCensusTaskData::k_unsetString);
  Microsoft::Diagnostics::CCensusTaskData::QueryCensusTaskEnabled(this, v4, v5);
  std::wstring::operator=(v3, &Microsoft::Diagnostics::CCensusTaskData::k_unsetString);
  Microsoft::Diagnostics::Utils::Registry::GetString(
    -2147483646LL,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Census",
    L"StartTime",
    v3);
  *v2 = -1;
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Census",
    L"ReturnCode",
    v2);
  return this;
}
