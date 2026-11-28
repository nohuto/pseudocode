/*
 * XREFs of ??0CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x1801AAD58
 * Callers:
 *     ??$Make@VCAccountEnthusiast@WorkplaceHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAccountEnthusiast@WorkplaceHandlers@SystemSettings@@@12@XZ @ 0x1801AA9D8 (--$Make@VCAccountEnthusiast@WorkplaceHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005B520 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800AD36C (-Register@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemS.c)
 *     ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ @ 0x1801AD778 (-PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::WorkplaceHandlers::CAccountEnthusiast *__fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiast::CAccountEnthusiast(
        SystemSettings::WorkplaceHandlers::CAccountEnthusiast *this)
{
  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *(_QWORD *)this = &SystemSettings::WorkplaceHandlers::CAccountEnthusiast::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDefenderUseWindowsDefender::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CActivationChangePK::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 26) = &SystemSettings::WorkplaceHandlers::CAccountEnthusiast::`vftable';
  *((_DWORD *)this + 60) = 1;
  *((_BYTE *)this + 244) = 0;
  SystemSettings::WorkplaceHandlers::CEnrollmentHelper::PopulateEnrollmentID();
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Register(
    (char *)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
    (__int64)this + 208);
  return this;
}
