/*
 * XREFs of ??1CImageWithHistorySetting@@UEAA@XZ @ 0x1801ACCF0
 * Callers:
 *     _SystemSettings::Personalization::BackgroundHistory::BackgroundHistory_::_1_::dtor$0 @ 0x18014B609 (_SystemSettings--Personalization--BackgroundHistory--BackgroundHistory_--_1_--dtor$0.c)
 *     ??1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ @ 0x18014B648 (--1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::Personalization::BackgroundHistory::_BackgroundHistory_::_1_::dtor$0 @ 0x18014B6E0 (_SystemSettings--Personalization--BackgroundHistory--_BackgroundHistory_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground_::_1_::dtor$0 @ 0x180158FB8 (_SystemSettings--Personalization--CLockScreenBackground--CLockScreenBackground_--_1_--dtor$0.c)
 *     ??1CLockScreenBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x1801590CC (--1CLockScreenBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::_CLockScreenBackground_::_1_::dtor$0 @ 0x1801591A4 (_SystemSettings--Personalization--CLockScreenBackground--_CLockScreenBackground_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CAccountPictureSetting::CAccountPictureSetting_::_1_::dtor$0 @ 0x1801A5BD8 (_SystemSettings--DataModel--CAccountPictureSetting--CAccountPictureSetting_--_1_--dtor$0.c)
 *     ??1CAccountPictureSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A631C (--1CAccountPictureSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CAccountPictureSetting::_CAccountPictureSetting_::_1_::dtor$0 @ 0x1801A6403 (_SystemSettings--DataModel--CAccountPictureSetting--_CAccountPictureSetting_--_1_--dtor$0.c)
 *     ??_GCImageWithHistorySetting@@UEAAPEAXI@Z @ 0x1801ACDC0 (--_GCImageWithHistorySetting@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801B7884 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

void __fastcall CImageWithHistorySetting::~CImageWithHistorySetting(CImageWithHistorySetting *this)
{
  *(_QWORD *)this = &CImageWithHistorySetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((char *)this + 224);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((__int64)this);
}
