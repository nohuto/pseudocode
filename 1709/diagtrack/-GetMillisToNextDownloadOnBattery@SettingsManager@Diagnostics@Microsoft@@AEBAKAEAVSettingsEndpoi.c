/*
 * XREFs of ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEBAKAEAVSettingsEndpoint@23@@Z @ 0x1800824C4
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z @ 0x180080220 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z.c)
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x18008F29C (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z @ 0x1800822C8 (-GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z.c)
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAK@Z @ 0x180083E10 (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnBattery(
        Microsoft::Diagnostics::SettingsManager *this,
        struct Microsoft::Diagnostics::SettingsEndpoint *a2)
{
  __int64 v4; // rbx
  unsigned int v6; // [rsp+20h] [rbp-78h] BYREF
  __int64 v7; // [rsp+28h] [rbp-70h]
  char v8[32]; // [rsp+30h] [rbp-68h] BYREF
  char v9[32]; // [rsp+50h] [rbp-48h] BYREF

  v7 = -2LL;
  v4 = *((unsigned int *)a2 + 17);
  v6 = dword_1801F1FC8[v4];
  std::wstring::wstring(v9, L"OnBatteryMs");
  std::wstring::wstring(v8, off_1801B79A8[v4]);
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter(this, v8, v9, &v6);
  std::wstring::_Tidy_deallocate((__int64)v8);
  std::wstring::_Tidy_deallocate((__int64)v9);
  return Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(a2, v6);
}
