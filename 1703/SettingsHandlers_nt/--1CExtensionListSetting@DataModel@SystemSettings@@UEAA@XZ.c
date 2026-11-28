/*
 * XREFs of ??1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C3F88
 * Callers:
 *     ??_ECExtensionListSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C43A0 (--_ECExtensionListSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180077340 (-Unregister@-$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@Dat.c)
 *     ??1CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x1800C3E50 (--1CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E3CFC (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CExtensionListSetting::~CExtensionListSetting(
        SystemSettings::DataModel::CExtensionListSetting *this)
{
  CO_MTA_USAGE_COOKIE v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CExtensionListSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CExtensionListSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CExtensionListSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CExtensionListSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CExtensionListSetting::`vftable';
  if ( *((_BYTE *)this + 248) )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
      (__int64)this + 264,
      (_QWORD *)this + 27);
  v2 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 32);
  if ( v2 )
  {
    CoDecrementMTAUsage(v2);
    *((_QWORD *)this + 32) = 0LL;
  }
  SystemSettings::StorageSenseHandlers::CAppListHelper::~CAppListHelper((SystemSettings::DataModel::CExtensionListSetting *)((char *)this + 264));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((char *)this + 200);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((__int64)this);
}
