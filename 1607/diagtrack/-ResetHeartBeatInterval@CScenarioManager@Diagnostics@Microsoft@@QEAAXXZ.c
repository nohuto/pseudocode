/*
 * XREFs of ?ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003100C
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002EBE4 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x180016FAC (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x180017030 (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800329CC (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x180036A6C (-UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CScenarioManager::ResetHeartBeatInterval(void **this)
{
  int RegistryKeyDWORD; // eax
  unsigned int v3; // edx
  unsigned int v4; // [rsp+20h] [rbp-60h] BYREF
  _DWORD v5[8]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v6; // [rsp+48h] [rbp-38h]
  _QWORD v7[4]; // [rsp+50h] [rbp-30h] BYREF

  v6 = -2LL;
  RegistryKeyDWORD = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                       HKEY_LOCAL_MACHINE,
                       L"%DiagtrackRegistryRoot%",
                       (const WCHAR *)L"HeartBeatInterval",
                       &v4);
  v3 = v4;
  if ( RegistryKeyDWORD < 0 )
    v3 = 1800000;
  v4 = v3;
  v5[0] = v3;
  v5[1] = v3;
  v5[2] = v3;
  v5[3] = -1;
  v5[4] = -1;
  v5[5] = v3;
  v5[6] = 60000;
  std::wstring::wstring((char *)v7, (char *)L"HeartBeatIntervalMS");
  Microsoft::Diagnostics::CSettingsManager::GetSetting(xmmword_1801CEF90, v7, v5);
  std::wstring::_Tidy(v7, 1, 0LL);
  Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
    L"HeartBeatTimer",
    (struct Microsoft::Diagnostics::CConditionalTimer::Config *)v5);
  Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
    xmmword_1801CF040,
    this[10],
    (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v5);
  Microsoft::Diagnostics::CSystemStateManager::SetTimer(xmmword_1801CF040, this[10], 1);
}
