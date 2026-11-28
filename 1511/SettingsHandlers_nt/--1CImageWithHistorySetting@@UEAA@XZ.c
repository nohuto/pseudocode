/*
 * XREFs of ??1CImageWithHistorySetting@@UEAA@XZ @ 0x1801F52A8
 * Callers:
 *     _SystemSettings::Personalization::BackgroundHistory::BackgroundHistory_::_1_::dtor$0 @ 0x180155D37 (_SystemSettings--Personalization--BackgroundHistory--BackgroundHistory_--_1_--dtor$0.c)
 *     ??1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ @ 0x180155D7C (--1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::Personalization::BackgroundHistory::_BackgroundHistory_::_1_::dtor$0 @ 0x180155DFE (_SystemSettings--Personalization--BackgroundHistory--_BackgroundHistory_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground_::_1_::dtor$0 @ 0x18015F05C (_SystemSettings--Personalization--CLockScreenBackground--CLockScreenBackground_--_1_--dtor$0.c)
 *     ??1CLockScreenBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x18015F094 (--1CLockScreenBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::_CLockScreenBackground_::_1_::dtor$0 @ 0x18015F15F (_SystemSettings--Personalization--CLockScreenBackground--_CLockScreenBackground_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::WelcomeScreenBackground::WelcomeScreenBackground_::_1_::dtor$0 @ 0x180170D10 (_SystemSettings--Personalization--WelcomeScreenBackground--WelcomeScreenBackground_--_1_--dtor$0.c)
 *     ??1WelcomeScreenBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x180170EC4 (--1WelcomeScreenBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::Personalization::WelcomeScreenBackground::_WelcomeScreenBackground_::_1_::dtor$0 @ 0x180170F4A (_SystemSettings--Personalization--WelcomeScreenBackground--_WelcomeScreenBackground_--_1_--dtor$.c)
 *     _SystemSettings::DataModel::CAccountPictureSetting::CAccountPictureSetting_::_1_::dtor$0 @ 0x1801C7A3A (_SystemSettings--DataModel--CAccountPictureSetting--CAccountPictureSetting_--_1_--dtor$0.c)
 *     ??1CAccountPictureSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C80C4 (--1CAccountPictureSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CAccountPictureSetting::_CAccountPictureSetting_::_1_::dtor$0 @ 0x1801C8195 (_SystemSettings--DataModel--CAccountPictureSetting--_CAccountPictureSetting_--_1_--dtor$0.c)
 *     ??_GCImageWithHistorySetting@@UEAAPEAXI@Z @ 0x1801F5300 (--_GCImageWithHistorySetting@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C934 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

void __fastcall CImageWithHistorySetting::~CImageWithHistorySetting(CImageWithHistorySetting *this)
{
  *(_QWORD *)this = &CImageWithHistorySetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((__int64 *)this + 24);
  SystemSettings::DataModel::CDataSetting::~CDataSetting(this);
}
