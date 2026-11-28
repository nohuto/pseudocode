/*
 * XREFs of ?get_IsApplicable@CDevicesPenLearnAboutInkWorkspaceLink@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801C0250
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PenSettingsSelectiveDisplay@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801BF9C4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PenSettingsSelectiveDisplay@@@wil@@C.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenLearnAboutInkWorkspaceLink::get_IsApplicable(
        SystemSettings::PenSettings::CDevicesPenLearnAboutInkWorkspaceLink *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  __int64 result; // rax

  wil::Feature<__WilFeatureTraits_Feature_PenSettingsSelectiveDisplay>::ReportUsageToService(
    (__int64)this,
    (__int64)a2,
    a3);
  result = 0LL;
  *a2 = 1;
  return result;
}
