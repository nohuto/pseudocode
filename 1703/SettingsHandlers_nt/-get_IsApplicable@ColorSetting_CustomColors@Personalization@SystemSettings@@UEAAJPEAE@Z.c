/*
 * XREFs of ?get_IsApplicable@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18017E330
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PersonalizationColorChooser@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18016E3D0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PersonalizationColorChooser@@@wil@@C.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_CustomColors::get_IsApplicable(
        SystemSettings::Personalization::ColorSetting_CustomColors *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  __int64 result; // rax

  wil::Feature<__WilFeatureTraits_Feature_PersonalizationColorChooser>::ReportUsageToService(
    (__int64)this,
    (__int64)a2,
    a3);
  result = 0LL;
  *a2 = 1;
  return result;
}
