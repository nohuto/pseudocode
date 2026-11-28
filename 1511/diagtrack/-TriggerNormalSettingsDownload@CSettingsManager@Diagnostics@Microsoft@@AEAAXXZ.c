/*
 * XREFs of ?TriggerNormalSettingsDownload@CSettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C5CBC
 * Callers:
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180031C04 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ?RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C59C4 (-RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z @ 0x18001D06C (-ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180038C20 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch_ea_180038C20.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x1800404BC (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSettingsManager::TriggerNormalSettingsDownload(
        Microsoft::Diagnostics::CSettingsManager *this)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rtt
  Microsoft::Diagnostics::CScenarioManager *v4; // rbx
  unsigned int v5; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v6; // [rsp+28h] [rbp-50h]
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-48h] BYREF
  __int64 v8; // [rsp+38h] [rbp-40h]
  void *Src[4]; // [rsp+40h] [rbp-38h] BYREF

  v8 = -2LL;
  v5 = 15;
  std::wstring::wstring(Src, (void **)L"MinimumRefreshIntervalMinutes");
  Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)this, (__int64)Src, &v5);
  std::wstring::_Tidy(Src, 1, 0LL);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v6 = 600000000LL * v5 + *(_QWORD *)&SystemTimeAsFileTime;
  _m_prefetchw((char *)this + 312);
  v2 = *((_QWORD *)this + 39);
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 39, v2, v2);
  }
  while ( v3 != v2 );
  if ( v6 < v2 )
    v2 = v6;
  _InterlockedExchange64((volatile __int64 *)this + 39, v2);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180176C98, 0LL, 0LL) )
  {
    v4 = qword_180176C98;
    Microsoft::Diagnostics::CScenarioManager::ConfigureSettingsTimers((void **)qword_180176C98, 0, 0, 1);
    Microsoft::Diagnostics::CSystemStateManager::SetTimer(
      *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
      *((void **)v4 + 89),
      0);
  }
}
