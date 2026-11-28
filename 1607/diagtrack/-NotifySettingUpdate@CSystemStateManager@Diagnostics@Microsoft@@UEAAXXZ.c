/*
 * XREFs of ?NotifySettingUpdate@CSystemStateManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180016AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800329CC (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSystemStateManager::NotifySettingUpdate(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  char Setting; // bl
  __int64 v3; // rdx
  char v4; // cl
  int v5; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+28h] [rbp-40h]
  _BYTE v7[32]; // [rsp+30h] [rbp-38h] BYREF

  v6 = -2LL;
  v5 = 0;
  std::wstring::wstring(v7, L"PowerMonitor.BatteryConsumptionThreshold");
  Setting = Microsoft::Diagnostics::CSettingsManager::GetSetting(xmmword_1801CEF90, v7, &v5);
  LOBYTE(v3) = 1;
  std::wstring::_Tidy(v7, v3, 0LL);
  if ( !Setting || (v4 = v5, (unsigned int)(v5 - 1) > 0x63) )
  {
    v4 = 10;
    v5 = 10;
  }
  *((_BYTE *)this + 167) = v4;
}
