/*
 * XREFs of ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x18026E4C4
 * Callers:
 *     ?InitializeDefaultCustomActionsIfEmpty@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEBG@Z @ 0x18024349C (-InitializeDefaultCustomActionsIfEmpty@CDevicesRadialControllerKeyboardShortCuts@RadialControlle.c)
 *     ?SetClick_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180243A5C (-SetClick_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSet.c)
 *     ?SetClick_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180243B44 (-SetClick_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@Syste.c)
 *     ?SetRotateLeft_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180243E94 (-SetRotateLeft_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@Syst.c)
 *     ?SetRotateLeft_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180243F7C (-SetRotateLeft_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@.c)
 *     ?SetRotateRight_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180244060 (-SetRotateRight_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@Sys.c)
 *     ?SetRotateRight_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180244148 (-SetRotateRight_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings.c)
 *     ?SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180244230 (-SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 *     ?AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z @ 0x18026AB60 (-AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPE.c)
 *     ?RemoveCustomizedApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z @ 0x18026E344 (-RemoveCustomizedApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEB.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18023ED50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$save_async@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@@Z @ 0x180260EC8 (--$save_async@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QEAA-AV-$task@Vclo.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  _BYTE v3[8]; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v4; // [rsp+28h] [rbp-10h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0x6Au,
    "SaveSettingsAsync");
  wil::cloud_store::save_async<Windows::Data::Input::RadialControllerSettings>((__int64)this + 352, (__int64)v3);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  return 0LL;
}
