/*
 * XREFs of ?get_IsApplicable@CCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180161880
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RS2CHSIMECustomizationFeatures@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180040274 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RS2CHSIMECustomizationFeatures@@@wil.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_ModeKeyAssign::get_IsApplicable(
        SystemSettings::DataModel::CCHSPinyinIME_ModeKeyAssign *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  __int64 result; // rax

  wil::Feature<__WilFeatureTraits_Feature_RS2CHSIMECustomizationFeatures>::ReportUsageToService(
    (__int64)this,
    (__int64)a2,
    a3);
  result = 0LL;
  *a2 = 0;
  return result;
}
