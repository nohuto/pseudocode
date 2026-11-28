/*
 * XREFs of ?get_IsApplicable@CDevicesPenPersonalizeHandwritingRecognition@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801C0270
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_EnablePersonalizationLink@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801BF968 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_EnablePersonalizationLink@@@wil@@CAX.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenPersonalizeHandwritingRecognition::get_IsApplicable(
        SystemSettings::PenSettings::CDevicesPenPersonalizeHandwritingRecognition *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  __int64 result; // rax

  wil::Feature<__WilFeatureTraits_Feature_EnablePersonalizationLink>::ReportUsageToService(
    (__int64)this,
    (__int64)a2,
    a3);
  result = 0LL;
  *a2 = 1;
  return result;
}
