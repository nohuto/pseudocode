/*
 * XREFs of ??$As@UISettingItem@DataModel@SystemSettings@@@?$ComPtr@VCCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x18019DA04
 * Callers:
 *     ??$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@$00@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBGAEAY00$$CBW4PayloadType@@PEAPEAUISettingItem@12@@Z @ 0x1800D1070 (--$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings.c)
 *     ??$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@$03@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBGAEAY03$$CBW4PayloadType@@PEAPEAUISettingItem@12@@Z @ 0x1800D116C (--$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@S_ea_1800D116C.c)
 *     ?_AddEUDPProfileToUIList@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJAEAUEUDPSettingNotificationItem@@@Z @ 0x180117F34 (-_AddEUDPProfileToUIList@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AE.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801A0214 (-AddOptionalFeatureToCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@AEA.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801A0410 (-AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettin.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801A04B8 (-AddOptionalFeatureToCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSe.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801A06B4 (-AddOptionalFeatureToCollection@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSetti.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting>::As<SystemSettings::DataModel::ISettingItem>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 32LL))(
           *(_QWORD *)a1 + 32LL,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
}
