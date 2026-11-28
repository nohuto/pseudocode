/*
 * XREFs of ?get_IsApplicable@CCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180161840
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SmartFuzzyPinyin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180155430 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_SmartFuzzyPinyin@@@wil@@CAX_NW4Repor.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSmartFuzzyPinyinEnabled::get_IsApplicable(
        SystemSettings::DataModel::CCHSPinyinIME_IsSmartFuzzyPinyinEnabled *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  __int64 result; // rax

  wil::Feature<__WilFeatureTraits_Feature_SmartFuzzyPinyin>::ReportUsageToService((__int64)this, (__int64)a2, a3);
  result = 0LL;
  *a2 = 1;
  return result;
}
