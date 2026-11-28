/*
 * XREFs of ??0?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800FFAB8
 * Callers:
 *     ??0CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800FFE88 (--0CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CFlightingAccountList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801DA170 (--0CFlightingAccountList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@QEAA@XZ @ 0x1801DF894 (--0CFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801E8724 (--0COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CUserList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FF52C (--0CUserList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x18023CD24 (--0RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@QEAA@.c)
 * Callees:
 *     ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006F790 (--0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>(
        __int64 a1)
{
  __int64 result; // rax

  SystemSettings::DataModel::CCollectionSetting::CCollectionSetting((SystemSettings::DataModel::CCollectionSetting *)a1);
  *(_QWORD *)a1 = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)(a1 + 8) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *(_QWORD *)(a1 + 16) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *(_QWORD *)(a1 + 24) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *(_QWORD *)(a1 + 32) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *(_QWORD *)(a1 + 40) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *(_DWORD *)(a1 + 208) = 0;
  *(_BYTE *)(a1 + 212) = 0;
  *(_QWORD *)(a1 + 216) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  result = a1;
  *(_QWORD *)(a1 + 224) = 0LL;
  return result;
}
