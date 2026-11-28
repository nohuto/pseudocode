/*
 * XREFs of ?ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003B904
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x18000C5A0 (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x18000C62C (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180031ED8 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$ch_ea_180031ED8.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x18006D8C0 (-UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CScenarioManager::ResetHeartBeatInterval(void **this)
{
  int Dword; // eax
  unsigned int v3; // edx
  unsigned int v4; // [rsp+20h] [rbp-60h] BYREF
  _DWORD v5[10]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v6; // [rsp+50h] [rbp-30h]
  _QWORD Src[4]; // [rsp+58h] [rbp-28h] BYREF

  v6 = -2LL;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
            HKEY_LOCAL_MACHINE,
            L"%DiagtrackRegistryRoot%",
            (const WCHAR *)L"HeartBeatInterval",
            &v4);
  v3 = v4;
  if ( Dword < 0 )
    v3 = 1800000;
  v4 = v3;
  v5[0] = v3;
  v5[1] = v3;
  v5[2] = v3;
  v5[3] = v3;
  v5[4] = v3;
  v5[5] = -1;
  v5[6] = -1;
  v5[7] = v3;
  v5[8] = 60000;
  std::wstring::wstring(Src, L"HeartBeatIntervalMS");
  Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)xmmword_18024C4B0, Src, v5);
  std::wstring::_Tidy_deallocate_only(Src);
  Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
    L"HeartBeatTimer",
    (struct Microsoft::Diagnostics::CConditionalTimer::Config *)v5);
  Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
    *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
    this[11],
    (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v5);
  Microsoft::Diagnostics::CSystemStateManager::SetTimer(
    *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
    this[11],
    1);
}
