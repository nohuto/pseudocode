/*
 * XREFs of ??0?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180053848
 * Callers:
 *     ??0CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180054804 (--0CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBackgroundAppsAppList@DataModel@SystemSettings@@QEAA@XZ @ 0x1800914E4 (--0CBackgroundAppsAppList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CExtensionListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AF8E0 (--0CExtensionListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CTrayIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800B20E0 (--0CTrayIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0SystemIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800B67A4 (--0SystemIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D33A4 (--0CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E5A80 (--0CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E6424 (--0CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E657C (--0CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E8388 (--0CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x18017B4C0 (--0CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18019E950 (--0COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18019EE74 (--0COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18019F0C4 (--0COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CUserTileAppList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A6018 (--0CUserTileAppList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801BE264 (--0RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@QEAA.c)
 *     ??0CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801C3418 (--0CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180054D9C (--0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>(
        __int64 a1)
{
  SystemSettings::DataModel::CCollectionSetting::CCollectionSetting((SystemSettings::DataModel::CCollectionSetting *)a1);
  *(_DWORD *)(a1 + 224) = 0;
  *(_QWORD *)a1 = &SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)(a1 + 8) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 16) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *(_QWORD *)(a1 + 24) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 32) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *(_QWORD *)(a1 + 40) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  return a1;
}
