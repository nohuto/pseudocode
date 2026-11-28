/*
 * XREFs of ??0RadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801C25E8
 * Callers:
 *     ??$Make@VRadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801BD178 (--$Make@VRadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@$$V@De.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180054398 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting::RadialControllerAddCustomAppToolSetting(
        SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting *this)
{
  SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting *result; // rax

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *(_QWORD *)this = &SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDefenderUseWindowsDefender::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CActivationChangePK::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  result = this;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  return result;
}
