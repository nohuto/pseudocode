/*
 * XREFs of ?GetTimerParameter@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAK@Z @ 0x1800343CC
 * Callers:
 *     ?ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z @ 0x18001D06C (-ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z.c)
 *     ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@_N@Z @ 0x180030F0C (-UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@_N@Z.c)
 *     ?CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ @ 0x180084DA4 (-CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x1800365EC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800365EC.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180036624 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180036624.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180038C20 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch_ea_180038C20.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
char __fastcall Microsoft::Diagnostics::CSettingsManager::GetTimerParameter(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void **v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  _BYTE v15[32]; // [rsp+28h] [rbp-A0h] BYREF
  _BYTE v16[32]; // [rsp+48h] [rbp-80h] BYREF
  _BYTE v17[32]; // [rsp+68h] [rbp-60h] BYREF
  void *v18[4]; // [rsp+88h] [rbp-40h] BYREF

  v7 = std::wstring::wstring(v18, (void **)L"Timers.");
  v8 = std::operator+<unsigned short>(v17, v7, a2);
  v9 = std::operator+<unsigned short>(v16, v8, L".");
  std::operator+<unsigned short>(v15, v9, a3);
  LOBYTE(v10) = 1;
  std::wstring::_Tidy(v16, v10, 0LL);
  LOBYTE(v11) = 1;
  std::wstring::_Tidy(v17, v11, 0LL);
  LOBYTE(v12) = 1;
  std::wstring::_Tidy(v18, v12, 0LL);
  LOBYTE(a2) = Microsoft::Diagnostics::CSettingsManager::GetSetting(pv, v15, a4);
  LOBYTE(v13) = 1;
  std::wstring::_Tidy(v15, v13, 0LL);
  return a2;
}
