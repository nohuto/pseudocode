/*
 * XREFs of ??0?$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FDFDC
 * Callers:
 *     ??0CChangeMoreUserSettings@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FE330 (--0CChangeMoreUserSettings@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CChangePassword@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FE3E4 (--0CChangePassword@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CConnectMSAccount@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FE6C0 (--0CConnectMSAccount@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CResolveMSAccountError@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FF108 (--0CResolveMSAccountError@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005E1CC (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::FlightReadySetting<SystemSettings::DataModel::CActionSetting>::FlightReadySetting<SystemSettings::DataModel::CActionSetting>(
        __int64 a1)
{
  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CActionSetting *)a1);
  *(_DWORD *)(a1 + 208) = 0;
  *(_QWORD *)a1 = &SystemSettings::DataModel::FlightReadySetting<SystemSettings::DataModel::CActionSetting>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)(a1 + 8) = &SystemSettings::DataModel::CAccountPictureCamera::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *(_QWORD *)(a1 + 16) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *(_QWORD *)(a1 + 24) = &SystemSettings::DataModel::CAddExclusion::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *(_QWORD *)(a1 + 32) = &SystemSettings::DataModel::CSetupPicturePassword::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *(_QWORD *)(a1 + 40) = &SystemSettings::Taskbar::CustomizeTaskbarHelpLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  return a1;
}
