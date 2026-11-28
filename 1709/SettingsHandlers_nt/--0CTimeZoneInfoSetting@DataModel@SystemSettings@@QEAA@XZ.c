/*
 * XREFs of ??0CTimeZoneInfoSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C8F6C
 * Callers:
 *     ??$Make@VCTimeZoneInfoSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTimeZoneInfoSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800C6448 (--$Make@VCTimeZoneInfoSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18000E758 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??0?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18006AA70 (--0-$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEA.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CTimeZoneInfoSetting *__fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::CTimeZoneInfoSetting(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this)
{
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>((__int64)this);
  *((_QWORD *)this + 28) = &SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback::`vftable';
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 30) = (char *)this + 232;
  *((_QWORD *)this + 29) = (char *)this + 232;
  *(_QWORD *)this = &SystemSettings::DataModel::CTimeZoneInfoSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 28) = &SystemSettings::DataModel::CTimeZoneInfoSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
    (char *)&g_TimeZoneLogicSingleton,
    (__int64)this + 224);
  *((_DWORD *)this + 48) = 4;
  return this;
}
