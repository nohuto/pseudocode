/*
 * XREFs of ??1CCoreClientUpgradeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800712BC
 * Callers:
 *     ??_GCCoreClientUpgradeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180071E80 (--_GCCoreClientUpgradeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CCoreClientUpgradeSetting::~CCoreClientUpgradeSetting(
        SystemSettings::DataModel::CCollectionSetting *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CCoreClientUpgradeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CActivationSetting<SystemSettings::DataModel::CActivationBuyKey,SystemSettings::DataModel::CActivationChangePK>::`vftable';
  SystemSettings::DataModel::CActivationSetting<SystemSettings::DataModel::CActivationBuyKey,SystemSettings::DataModel::CActivationChangePK>::~CActivationSetting<SystemSettings::DataModel::CActivationBuyKey,SystemSettings::DataModel::CActivationChangePK>(this);
}
