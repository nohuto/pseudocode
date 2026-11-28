/*
 * XREFs of ??0?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F87C0
 * Callers:
 *     ??0CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F8A48 (--0CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CFlightingAccountList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801ADD50 (--0CFlightingAccountList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B41D0 (--0CFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BD61C (--0COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CUserList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D3F90 (--0CUserList@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004625C (--0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>(
        __int64 a1)
{
  __int64 result; // rax

  SystemSettings::DataModel::CCollectionSetting::CCollectionSetting((SystemSettings::DataModel::CCollectionSetting *)a1);
  *(_QWORD *)a1 = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CNetworkPropertyCollectionSetting>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)(a1 + 8) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *(_QWORD *)(a1 + 16) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *(_QWORD *)(a1 + 24) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *(_DWORD *)(a1 + 192) = 0;
  *(_BYTE *)(a1 + 196) = 0;
  *(_QWORD *)(a1 + 200) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  result = a1;
  *(_QWORD *)(a1 + 208) = 0LL;
  return result;
}
