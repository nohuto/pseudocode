/*
 * XREFs of ??1?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18006FAD4
 * Callers:
 *     _SystemSettings::DataModel::CInternetSharingConnectionInfo::CInternetSharingConnectionInfo_::_1_::dtor$0 @ 0x18006EE24 (_SystemSettings--DataModel--CInternetSharingConnectionInfo--CInternetSharingConnectionInfo_--_1_.c)
 *     ??1CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAA@XZ @ 0x18006FB4C (--1CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CInternetSharingConnectionInfo::_CInternetSharingConnectionInfo_::_1_::dtor$0 @ 0x18006FCC9 (_SystemSettings--DataModel--CInternetSharingConnectionInfo--_CInternetSharingConnectionInfo_--_1.c)
 *     ??_G?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800709C0 (--_G-$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UE.c)
 *     ??_ECConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180079D78 (--_ECConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CConnectionPageMediaItemHandler::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x180079E1A (_SystemSettings--DataModel--CConnectionPageMediaItemHandler--_scalar_deleting_destructor__--_1_-.c)
 *     _SystemSettings::DataModel::CDisplayDuplicate::CDisplayDuplicate_::_1_::dtor$0 @ 0x1800BB6C9 (_SystemSettings--DataModel--CDisplayDuplicate--CDisplayDuplicate_--_1_--dtor$0.c)
 *     ??1CDisplayDuplicate@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BC9B4 (--1CDisplayDuplicate@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CDisplayDuplicate::_CDisplayDuplicate_::_1_::dtor$0 @ 0x1800BCA67 (_SystemSettings--DataModel--CDisplayDuplicate--_CDisplayDuplicate_--_1_--dtor$0.c)
 *     ??1CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F3570 (--1CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>(
        SystemSettings::DataModel::CDataSetting *a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)a1 + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)a1 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)a1 + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  SystemSettings::DataModel::CDataSetting::~CDataSetting(a1);
}
