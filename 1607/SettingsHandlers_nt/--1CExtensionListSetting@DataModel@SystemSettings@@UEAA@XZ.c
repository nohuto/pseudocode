/*
 * XREFs of ??1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E89CC
 * Callers:
 *     ??_ECExtensionListSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E8CA0 (--_ECExtensionListSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x1800E8808 (--1CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAA@XZ.c)
 *     ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180234AA4 (-Unregister@-$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@Dat.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CExtensionListSetting::~CExtensionListSetting(
        SystemSettings::DataModel::CExtensionListSetting *this)
{
  CO_MTA_USAGE_COOKIE v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CExtensionListSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CExtensionListSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CExtensionListSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CExtensionListSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CExtensionListSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CExtensionListSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CExtensionListSetting::`vftable';
  if ( *((_BYTE *)this + 248) )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister((char *)this + 264);
  v2 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 32);
  if ( v2 )
  {
    CoDecrementMTAUsage(v2);
    *((_QWORD *)this + 32) = 0LL;
  }
  SystemSettings::StorageSenseHandlers::CAppListHelper::~CAppListHelper((SystemSettings::DataModel::CExtensionListSetting *)((char *)this + 264));
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>(this);
}
