/*
 * XREFs of ??_ECCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180180150
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventUnregister @ 0x18001DF98 (McGenEventUnregister.c)
 *     ??1CActionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18002925C (--1CActionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?Unregister@?$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180049FC0 (-Unregister@-$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting *__fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting::`vector deleting destructor'(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::WiFiSenseNotificationType>::Unregister(
    (__int64)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
    (_QWORD *)this + 24);
  McGenEventUnregister(&Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderHandle);
  SystemSettings::DataModel::CActionSetting::~CActionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
