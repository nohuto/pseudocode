/*
 * XREFs of ??1?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180055684
 * Callers:
 *     ??_G?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180055EA0 (--_G-$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UE.c)
 *     ??_ECSoundSentrySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800561E0 (--_ECSoundSentrySetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x18009ADA4 (--1CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CConnectionPageMediaItemHandler::_CConnectionPageMediaItemHandler_::_1_::dtor$0 @ 0x18009AE33 (_SystemSettings--DataModel--CConnectionPageMediaItemHandler--_CConnectionPageMediaItemHandler_--.c)
 *     _SystemSettings::DataModel::CDisplayDuplicate::CDisplayDuplicate_::_1_::dtor$0 @ 0x1800B97BE (_SystemSettings--DataModel--CDisplayDuplicate--CDisplayDuplicate_--_1_--dtor$0.c)
 *     ??1CDisplayDuplicate@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BA954 (--1CDisplayDuplicate@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CDisplayDuplicate::_CDisplayDuplicate_::_1_::dtor$0 @ 0x1800BAA1D (_SystemSettings--DataModel--CDisplayDuplicate--_CDisplayDuplicate_--_1_--dtor$0.c)
 *     ??1CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800FA954 (--1CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>(
        SystemSettings::DataModel::CDataSetting *a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)a1 + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)a1 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)a1 + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)a1 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)a1 + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  SystemSettings::DataModel::CDataSetting::~CDataSetting(a1);
}
