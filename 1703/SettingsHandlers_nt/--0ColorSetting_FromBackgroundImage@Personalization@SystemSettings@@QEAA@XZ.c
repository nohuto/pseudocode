/*
 * XREFs of ??0ColorSetting_FromBackgroundImage@Personalization@SystemSettings@@QEAA@XZ @ 0x180178590
 * Callers:
 *     ??$Make@VColorSetting_FromBackgroundImage@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_FromBackgroundImage@Personalization@SystemSettings@@@12@XZ @ 0x180177B9C (--$Make@VColorSetting_FromBackgroundImage@Personalization@SystemSettings@@@Details@WRL@Microsoft.c)
 * Callees:
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005BDA0 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSetting_FromBackgroundImage *__fastcall SystemSettings::Personalization::ColorSetting_FromBackgroundImage::ColorSetting_FromBackgroundImage(
        SystemSettings::Personalization::ColorSetting_FromBackgroundImage *this)
{
  SystemSettings::DataModel::CListSetting::CListSetting(this);
  *((_DWORD *)this + 50) = 0;
  *(_QWORD *)this = &SystemSettings::Personalization::ColorSetting_FromBackgroundImage::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  return this;
}
