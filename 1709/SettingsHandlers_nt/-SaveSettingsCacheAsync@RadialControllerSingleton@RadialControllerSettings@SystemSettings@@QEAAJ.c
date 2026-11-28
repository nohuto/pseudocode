/*
 * XREFs of ?SaveSettingsCacheAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801D6B20
 * Callers:
 *     ?AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z @ 0x1801D4350 (-AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPE.c)
 *     ?RemoveCustomizedApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z @ 0x1801D64B0 (-RemoveCustomizedApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEB.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C07D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$save_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_K@Z @ 0x1801D0E18 (--$save_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsCacheAsync(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  _BYTE v3[8]; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v4; // [rsp+38h] [rbp-10h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0xE9u,
    "SaveSettingsCacheAsync");
  wil::cloud_store::save_async_internal<Windows::Data::Input::RadialControllerSettingsCache>(
    (SystemSettings::RadialControllerSettings::RadialControllerSingleton *)((char *)this + 368),
    (__int64)v3,
    (__int64)this + 328);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  return 0LL;
}
