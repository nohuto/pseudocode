/*
 * XREFs of ??0CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x1801AA5EC
 * Callers:
 *     ??$Make@VCCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@@12@XZ @ 0x1801AA020 (--$Make@VCCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@@Details@WRL@Microsoft@@.c)
 * Callees:
 *     McGenEventRegister @ 0x180015330 (McGenEventRegister.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005E1CC (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801AE834 (-Register@-$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting *__fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting::CCorpDeviceManagementSetting(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting *this)
{
  __int64 v2; // rdx

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::CCallback::`vftable';
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *(_QWORD *)this = &SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CAccountPictureCamera::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CAddExclusion::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CSetupPicturePassword::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::Taskbar::CustomizeTaskbarHelpLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 26) = &SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting::`vftable';
  *((_WORD *)this + 120) = 256;
  McGenEventRegister(
    &MDM_ENTERPRISE_DIAGNOSTICS,
    v2,
    &MDM_ENTERPRISE_DIAGNOSTICS_Context,
    &Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderHandle);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::Register(&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance);
  return this;
}
