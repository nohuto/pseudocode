/*
 * XREFs of ?get_IsApplicable@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801BDC90
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CB848 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@CAX_NW4Reporting.c)
 */

__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetActionBase::get_IsApplicable(
        SystemSettings::PenSettings::DevicesPenSetActionBase *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  __int64 result; // rax

  wil::Feature<__WilFeatureTraits_Feature_PenWorkSpace>::ReportUsageToService((__int64)this, (__int64)a2, a3);
  result = 0LL;
  *a2 = 1;
  return result;
}
