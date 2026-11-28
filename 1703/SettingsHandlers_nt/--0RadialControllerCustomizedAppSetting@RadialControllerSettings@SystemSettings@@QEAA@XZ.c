/*
 * XREFs of ??0RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801EA3E4
 * Callers:
 *     ??$Make@VRadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801E9648 (--$Make@VRadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@@Details@.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005B520 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::RadialControllerCustomizedAppSetting(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this)
{
  SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *result; // rax

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *)((char *)this + 32));
  *(_QWORD *)this = &SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 6) = &SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 8) = &SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  result = this;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 7LL;
  *((_WORD *)this + 132) = 0;
  *((_DWORD *)this + 74) = 0;
  *((_WORD *)this + 150) = 0;
  *((_QWORD *)this + 38) = 0LL;
  return result;
}
