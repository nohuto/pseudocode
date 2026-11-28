/*
 * XREFs of ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004625C
 * Callers:
 *     ??0?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180046054 (--0-$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 *     ??0CConnectionVPNCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180065B94 (--0CConnectionVPNCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006B7D8 (--0CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18008952C (--0CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0WiFiSenseFriendSharingSocialNetworkListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18008AB48 (--0WiFiSenseFriendSharingSocialNetworkListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@V?$CDisplayActionCollection@$00$01$0A@@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CDisplayActionCollection@$00$01$0A@@DataModel@SystemSettings@@@12@XZ @ 0x1800B92EC (--$Make@V-$CDisplayActionCollection@$00$01$0A@@DataModel@SystemSettings@@@Details@WRL@Microsoft@.c)
 *     ??$Make@V?$CDisplayActionCollection@$02$03$0A@@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CDisplayActionCollection@$02$03$0A@@DataModel@SystemSettings@@@12@XZ @ 0x1800B9394 (--$Make@V-$CDisplayActionCollection@$02$03$0A@@DataModel@SystemSettings@@@Details@WRL@Microsoft@.c)
 *     ??$Make@V?$CDisplayActionCollection@$04$05$06@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CDisplayActionCollection@$04$05$06@DataModel@SystemSettings@@@12@XZ @ 0x1800B943C (--$Make@V-$CDisplayActionCollection@$04$05$06@DataModel@SystemSettings@@@Details@WRL@Microsoft@@.c)
 *     ??0?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F87C0 (--0-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings.c)
 *     ??0CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F8F8C (--0CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F9598 (--0CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenStatusAppList@Personalization@SystemSettings@@QEAA@XZ @ 0x18015D2BC (--0LockScreenStatusAppList@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0?$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPassword@23@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D2C10 (--0-$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPa.c)
 *     ??0?$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@23@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D2CD4 (--0-$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@2.c)
 *     ??0CUserItem@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D3E6C (--0CUserItem@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CExclusionItem@DataModel@SystemSettings@@QEAA@IPEBG@Z @ 0x1801FBBF8 (--0CExclusionItem@DataModel@SystemSettings@@QEAA@IPEBG@Z.c)
 *     ??0CExclusionsList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FBCF0 (--0CExclusionsList@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18001A184 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CCollectionSetting *__fastcall SystemSettings::DataModel::CCollectionSetting::CCollectionSetting(
        SystemSettings::DataModel::CCollectionSetting *this)
{
  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 8) = &SystemSettings::DataModel::CCollectionSetting::s_defaultHandlerData;
  return this;
}
