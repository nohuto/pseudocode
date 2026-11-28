/*
 * XREFs of ??$Make@VDisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@@12@XZ @ 0x1800D44E4
 * Callers:
 *     ?CreateInstance@DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800D5220 (-CreateInstance@DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@SAJPEBUSettingDBItem.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISettingItem@DataModel@SystemSettings@@U?$InterfaceList@UISettingItemTelemetry@DataModel@SystemSettings@@U?$InterfaceList@UISettingsAppNotification@DataModel@SystemSettings@@U?$InterfaceList@UISettingItem2@DataModel@SystemSettings@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004CF70 (-Release@-$RuntimeClass@U-$InterfaceList@UISettingItem@DataModel@SystemSettings@@U-_ea_18004CF70.c)
 *     ??0DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D4984 (--0DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::DisplayScalingLegacyCustomWarning>(
        __int64 *a1)
{
  SystemSettings::DataModel::DisplayScalingLegacyCustomWarning *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::DisplayScalingLegacyCustomWarning *)operator new(
                                                                         0xF8uLL,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::DisplayScalingLegacyCustomWarning::DisplayScalingLegacyCustomWarning(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(*a1);
    *a1 = v3;
  }
  return a1;
}
