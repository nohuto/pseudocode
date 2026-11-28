/*
 * XREFs of ?NotifySettingUpdate@CSystemStateManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x18000BB80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180031ED8 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$ch_ea_180031ED8.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CSystemStateManager::NotifySettingUpdate(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  char Setting; // bl
  char v3; // cl
  int v4; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+28h] [rbp-40h]
  _BYTE Src[32]; // [rsp+30h] [rbp-38h] BYREF

  v5 = -2LL;
  v4 = 0;
  std::wstring::wstring(Src, L"PowerMonitor.BatteryConsumptionThreshold");
  Setting = Microsoft::Diagnostics::CSettingsManager::GetSetting(xmmword_18024C4B0, Src, &v4);
  std::wstring::_Tidy_deallocate_only(Src);
  if ( !Setting || (v3 = v4, (unsigned int)(v4 - 1) > 0x63) )
  {
    v3 = 10;
    v4 = 10;
  }
  *((_BYTE *)this + 191) = v3;
}
