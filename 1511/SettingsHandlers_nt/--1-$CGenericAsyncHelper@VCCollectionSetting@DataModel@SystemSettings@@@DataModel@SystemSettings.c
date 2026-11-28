/*
 * XREFs of ??1?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18007B038
 * Callers:
 *     ??_E?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007B9A0 (--_E-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 *     ??_ECMobileBroadbandProperties@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007BAF8 (--_ECMobileBroadbandProperties@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CMobileBroadbandProperties::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x18007BB93 (_SystemSettings--DataModel--CMobileBroadbandProperties--_scalar_deleting_destructor__--_1_--dtor.c)
 *     _SystemSettings::DataModel::CVPNProperties::CVPNProperties_::_1_::dtor$0 @ 0x1800A8C59 (_SystemSettings--DataModel--CVPNProperties--CVPNProperties_--_1_--dtor$0.c)
 *     ??_ECVPNProperties@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A90F0 (--_ECVPNProperties@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CVPNProperties::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800A9173 (_SystemSettings--DataModel--CVPNProperties--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::CLanguageAvailableProfilesCollectionSetting_::_1_::dtor$0 @ 0x1800F8AD5 (_SystemSettings--DataModel--CLanguageAvailableProfilesCollectionSetting--CLanguageAvailableProfi.c)
 *     ??1CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F9E18 (--1CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::_CLanguageAvailableProfilesCollectionSetting_::_1_::dtor$0 @ 0x1800F9FAA (_SystemSettings--DataModel--CLanguageAvailableProfilesCollectionSetting--_CLanguageAvailableProf.c)
 *     ??1CFlightingAccountList@DataModel@SystemSettings@@UEAA@XZ @ 0x1801AE080 (--1CFlightingAccountList@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_GCFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B4CE0 (--_GCFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801BEAB4 (--1COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CUserList::CUserList_::_1_::dtor$0 @ 0x1801D4018 (_SystemSettings--DataModel--CUserList--CUserList_--_1_--dtor$0.c)
 *     ??_ECUserList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801D69B0 (--_ECUserList@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CUserList::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1801D6A33 (_SystemSettings--DataModel--CUserList--_scalar_deleting_destructor__--_1_--dtor$0.c)
 * Callees:
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180020E98 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 */

void __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>(
        SystemSettings::DataModel::CCollectionSetting *this)
{
  _QWORD *v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CNetworkPropertyCollectionSetting>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v2 = (_QWORD *)((char *)this + 200);
  *v2 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)v2);
  SystemSettings::DataModel::CCollectionSetting::~CCollectionSetting(this);
}
