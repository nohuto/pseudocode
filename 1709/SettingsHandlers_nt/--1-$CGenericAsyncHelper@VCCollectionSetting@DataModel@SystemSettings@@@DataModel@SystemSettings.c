/*
 * XREFs of ??1?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D3B70
 * Callers:
 *     ??_ECMobileBroadbandProperties@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009CB0C (--_ECMobileBroadbandProperties@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CMobileBroadbandProperties::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x18009CBBD (_SystemSettings--DataModel--CMobileBroadbandProperties--_scalar_deleting_destructor__--_1_--dtor.c)
 *     _SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::CLanguageAvailableProfilesCollectionSetting_::_1_::dtor$0 @ 0x1800D2D2B (_SystemSettings--DataModel--CLanguageAvailableProfilesCollectionSetting--CLanguageAvailableProfi.c)
 *     ??1CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D3DEC (--1CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::_CLanguageAvailableProfilesCollectionSetting_::_1_::dtor$0 @ 0x1800D3E88 (_SystemSettings--DataModel--CLanguageAvailableProfilesCollectionSetting--_CLanguageAvailableProf.c)
 *     ??_E?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D4B90 (--_E-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 *     _SystemSettings::DataModel::COptionalFeaturesCollectionSetting::COptionalFeaturesCollectionSetting_::_1_::dtor$0 @ 0x18019E940 (_SystemSettings--DataModel--COptionalFeaturesCollectionSetting--COptionalFeaturesCollectionSetti.c)
 *     ??1COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18019F540 (--1COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::COptionalFeaturesCollectionSetting::_COptionalFeaturesCollectionSetting_::_1_::dtor$0 @ 0x18019F5D6 (_SystemSettings--DataModel--COptionalFeaturesCollectionSetting--_COptionalFeaturesCollectionSett.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::RadialControllerAvailableAppsCollectionSetting_::_1_::dtor$0 @ 0x1801BE180 (_SystemSettings--RadialControllerSettings--RadialControllerAvailableAppsCollectionSetting--Radia.c)
 *     ??1RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801BE650 (--1RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA@.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::_RadialControllerAvailableAppsCollectionSetting_::_1_::dtor$0 @ 0x1801BE700 (_SystemSettings--RadialControllerSettings--RadialControllerAvailableAppsCollectionSetting--_Radi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800576CC (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801B7884 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>(
        __int64 a1)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)(a1 + 232);
  *v2 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(a1 + 216);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 200));
  return SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(a1);
}
