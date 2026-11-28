/*
 * XREFs of ??0RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801EECA0
 * Callers:
 *     ??$Make@VRadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801EEB28 (--$Make@VRadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@@De.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005B520 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::RadialControllerRemoveCustomAppToolSetting(
        SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *this)
{
  SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *result; // rax

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *(_QWORD *)this = &SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  result = this;
  *((_QWORD *)this + 26) = 0LL;
  *((_DWORD *)this + 54) = -1;
  return result;
}
