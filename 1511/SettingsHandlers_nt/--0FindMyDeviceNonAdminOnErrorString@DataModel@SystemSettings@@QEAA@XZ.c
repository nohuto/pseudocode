/*
 * XREFs of ??0FindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@QEAA@XZ @ 0x180205CEC
 * Callers:
 *     ??$Make@VFindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VFindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@@12@XZ @ 0x180205A30 (--$Make@VFindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-.c)
 * Callees:
 *     ??0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180033FA0 (--0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::FindMyDeviceNonAdminOnErrorString *__fastcall SystemSettings::DataModel::FindMyDeviceNonAdminOnErrorString::FindMyDeviceNonAdminOnErrorString(
        SystemSettings::DataModel::FindMyDeviceNonAdminOnErrorString *this)
{
  SystemSettings::DataModel::CDisplayStringSetting::CDisplayStringSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::FindMyDeviceNonAdminOnErrorString::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CInternetSharingStatus::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  return this;
}
