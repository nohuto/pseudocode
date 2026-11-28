/*
 * XREFs of ?get_IsApplicable@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180161730
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DoublePinyinCustomization@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180155378 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DoublePinyinCustomization@@@wil@@CAX.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting::get_IsApplicable(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting *this,
        bool *a2,
        __int64 a3)
{
  wil::Feature<__WilFeatureTraits_Feature_DoublePinyinCustomization>::ReportUsageToService(
    (__int64)this,
    (__int64)a2,
    a3);
  *a2 = *(_DWORD *)(*((_QWORD *)this + 32) + 72LL) == 1;
  return 0LL;
}
