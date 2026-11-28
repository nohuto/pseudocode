/*
 * XREFs of ?NotifySettingUpdate@CUtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ @ 0x18000D570
 * Callers:
 *     <none>
 * Callees:
 *     ?RearmTimer@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D1E8 (-RearmTimer@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180031ED8 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$ch_ea_180031ED8.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CUtcWatchdog::NotifySettingUpdate(Microsoft::Diagnostics::CUtcWatchdog *this)
{
  int v2; // ebx
  __int32 v3; // [rsp+28h] [rbp-29h] BYREF
  __int64 v4; // [rsp+30h] [rbp-21h]
  _BYTE Src[32]; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v6[32]; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v7[32]; // [rsp+78h] [rbp+27h] BYREF

  v4 = -2LL;
  v2 = *((_DWORD *)this + 3);
  v3 = 600000;
  std::wstring::wstring(Src, L"Watchdog_TimerPeriodMillis");
  Microsoft::Diagnostics::CSettingsManager::GetSetting(xmmword_18024C4B0, Src, &v3);
  std::wstring::_Tidy_deallocate_only(Src);
  _InterlockedExchange((volatile __int32 *)this + 3, v3);
  if ( v2 != v3 )
    Microsoft::Diagnostics::CUtcWatchdog::RearmTimer(this);
  v3 = 480000;
  std::wstring::wstring(v6, L"Watchdog_UploaderThreadTimeoutMillis");
  Microsoft::Diagnostics::CSettingsManager::GetSetting(xmmword_18024C4B0, v6, &v3);
  std::wstring::_Tidy_deallocate_only(v6);
  _InterlockedExchange((volatile __int32 *)this + 5, v3);
  v3 = 480000;
  std::wstring::wstring(v7, L"Watchdog_ScenarioManagerThreadTimeoutMillis");
  Microsoft::Diagnostics::CSettingsManager::GetSetting(xmmword_18024C4B0, v7, &v3);
  std::wstring::_Tidy_deallocate_only(v7);
  _InterlockedExchange((volatile __int32 *)this + 4, v3);
}
