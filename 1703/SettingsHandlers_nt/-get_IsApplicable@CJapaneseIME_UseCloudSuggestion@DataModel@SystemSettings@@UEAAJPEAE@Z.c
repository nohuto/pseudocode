/*
 * XREFs of ?get_IsApplicable@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801619C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_OnDemandPoC@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18010369C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_OnDemandPoC@@@wil@@CAX_NW4ReportingK.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_UseCloudSuggestion::get_IsApplicable(
        SystemSettings::DataModel::CJapaneseIME_UseCloudSuggestion *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  __int64 result; // rax

  wil::Feature<__WilFeatureTraits_Feature_OnDemandPoC>::ReportUsageToService((__int64)this, (__int64)a2, a3);
  result = 0LL;
  *a2 = 1;
  return result;
}
