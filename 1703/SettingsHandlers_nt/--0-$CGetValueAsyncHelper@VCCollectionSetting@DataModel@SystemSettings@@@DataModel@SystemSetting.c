/*
 * XREFs of ??0?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18005AB7C
 * Callers:
 *     ??0CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18005B8F4 (--0CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBackgroundAppsAppList@DataModel@SystemSettings@@QEAA@XZ @ 0x180095EC0 (--0CBackgroundAppsAppList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CBatterySaverUsageAppList@DataModel@SystemSettings@@QEAA@XZ @ 0x18009A72C (--0CBatterySaverUsageAppList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CExtensionListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C3AE8 (--0CExtensionListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CTrayIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800C5F94 (--0CTrayIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0SystemIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800C9ECC (--0SystemIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F56D0 (--0CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180127654 (--0CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180127FF8 (--0CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180128150 (--0CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180129F88 (--0CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x1801A5898 (--0CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 *     ??0PCSystemShieldProviderCollection@DataModel@SystemSettings@@QEAA@XZ @ 0x1801C2794 (--0PCSystemShieldProviderCollection@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CDF0C (--0COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CE2CC (--0COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CE4C4 (--0COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CUserTileAppList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D485C (--0CUserTileAppList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801EA4BC (--0RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@QEAA.c)
 *     ??0CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801EFB50 (--0CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005BD34 (--0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>(
        __int64 a1)
{
  SystemSettings::DataModel::CCollectionSetting::CCollectionSetting((SystemSettings::DataModel::CCollectionSetting *)a1);
  *(_DWORD *)(a1 + 208) = 0;
  *(_QWORD *)a1 = &SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)(a1 + 8) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *(_QWORD *)(a1 + 16) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *(_QWORD *)(a1 + 24) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *(_QWORD *)(a1 + 32) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *(_QWORD *)(a1 + 40) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  return a1;
}
