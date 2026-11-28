/*
 * XREFs of ?get_IsApplicable@CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180161980
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_BetterMixedWubiPinyin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801035E4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_BetterMixedWubiPinyin@@@wil@@CAX_NW4.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_IsPinyinMixEnabled::get_IsApplicable(
        SystemSettings::DataModel::CCHSWubiIME_IsPinyinMixEnabled *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  __int64 result; // rax

  wil::Feature<__WilFeatureTraits_Feature_BetterMixedWubiPinyin>::ReportUsageToService((__int64)this, (__int64)a2, a3);
  result = 0LL;
  *a2 = 0;
  return result;
}
