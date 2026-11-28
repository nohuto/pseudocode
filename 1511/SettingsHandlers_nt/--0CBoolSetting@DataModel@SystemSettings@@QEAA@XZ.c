/*
 * XREFs of ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180019FBC
 * Callers:
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F8EC (--0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180030274 (--0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@@12@XZ @ 0x180031610 (--$Make@VCKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-A.c)
 *     ??$Make@VCRegistryBooleanSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRegistryBooleanSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800316B8 (--$Make@VCRegistryBooleanSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr.c)
 *     ??0CSlowKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180031838 (--0CSlowKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180036354 (--0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CBackgroundAppListItem@DataModel@SystemSettings@@QEAA@XZ @ 0x18004610C (--0CBackgroundAppListItem@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNetSetMeteredConnection@DataModel@SystemSettings@@QEAA@XZ @ 0x18006C814 (--0CNetSetMeteredConnection@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNetShowEstimatedData@DataModel@SystemSettings@@QEAA@XZ @ 0x18006C8A8 (--0CNetShowEstimatedData@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNetworkSharingHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x18006C950 (--0CNetworkSharingHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDisplayMainMonitor@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BB6F0 (--0CDisplayMainMonitor@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDisplayStereo@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BBDC0 (--0CDisplayStereo@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0DisplayAutoBrightness@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z @ 0x1800CD258 (--0DisplayAutoBrightness@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z.c)
 *     ??0DisplayRotationLockBase@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CE9C4 (--0DisplayRotationLockBase@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E267C (--0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800E46E4 (--0CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EA8D0 (--0CKeyboardSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CMeteredSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180187964 (--0CMeteredSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCFlightsMusEnableConfigExp@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFlightsMusEnableConfigExp@DataModel@SystemSettings@@@12@XZ @ 0x1801B3014 (--$Make@VCFlightsMusEnableConfigExp@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ??$Make@VCUATrackingEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCUATrackingEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1801C5ED4 (--$Make@VCUATrackingEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCUA.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18001A184 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CBoolSetting *__fastcall SystemSettings::DataModel::CBoolSetting::CBoolSetting(
        SystemSettings::DataModel::CBoolSetting *this)
{
  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CKeyboardUnderlineBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CRegistryBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  return this;
}
