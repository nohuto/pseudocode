/*
 * XREFs of ??0CLanguageSetPrimarySetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180100994
 * Callers:
 *     ??$Make@VCLanguageSetPrimarySetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageSetPrimarySetting@DataModel@SystemSettings@@@12@XZ @ 0x1800FECB4 (--$Make@VCLanguageSetPrimarySetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005E1CC (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180109E60 (-Register@-$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QE.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::DataModel::CLanguageSetPrimarySetting *__fastcall SystemSettings::DataModel::CLanguageSetPrimarySetting::CLanguageSetPrimarySetting(
        SystemSettings::DataModel::CLanguageSetPrimarySetting *this)
{
  __int64 v2; // rcx

  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  *(_QWORD *)this = &SystemSettings::DataModel::CLanguageSetPrimarySetting::`vftable';
  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CLanguageSetPrimarySetting *)((char *)this + 32));
  *(_QWORD *)this = &SystemSettings::DataModel::CLanguageSetPrimarySetting::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLanguageSetPrimarySetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CLanguageSetPrimarySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CLanguageSetPrimarySetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CLanguageSetPrimarySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 8) = &SystemSettings::DataModel::CLanguageSetPrimarySetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::CLanguageSetPrimarySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Register(v2, this);
  return this;
}
