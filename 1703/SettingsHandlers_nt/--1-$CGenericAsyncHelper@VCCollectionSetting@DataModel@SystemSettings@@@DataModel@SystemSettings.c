/*
 * XREFs of ??1?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B00E8
 * Callers:
 *     ??_E?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B0920 (--_E-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 *     ??_ECMobileBroadbandProperties@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B0A9C (--_ECMobileBroadbandProperties@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CMobileBroadbandProperties::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800B0B4D (_SystemSettings--DataModel--CMobileBroadbandProperties--_scalar_deleting_destructor__--_1_--dtor.c)
 *     _SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::CLanguageAvailableProfilesCollectionSetting_::_1_::dtor$0 @ 0x1800F5060 (_SystemSettings--DataModel--CLanguageAvailableProfilesCollectionSetting--CLanguageAvailableProfi.c)
 *     ??1CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F615C (--1CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::_CLanguageAvailableProfilesCollectionSetting_::_1_::dtor$0 @ 0x1800F61F1 (_SystemSettings--DataModel--CLanguageAvailableProfilesCollectionSetting--_CLanguageAvailableProf.c)
 *     ??1COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801CE7F8 (--1COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::RadialControllerAvailableAppsCollectionSetting_::_1_::dtor$0 @ 0x1801EA3D8 (_SystemSettings--RadialControllerSettings--RadialControllerAvailableAppsCollectionSetting--Radia.c)
 *     ??1RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801EA8A8 (--1RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA@.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::_RadialControllerAvailableAppsCollectionSetting_::_1_::dtor$0 @ 0x1801EA958 (_SystemSettings--RadialControllerSettings--RadialControllerAvailableAppsCollectionSetting--_Radi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18005E7E4 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E3CFC (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>(
        __int64 a1)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)(a1 + 216);
  *v2 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(a1 + 200);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 184));
  return SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(a1);
}
