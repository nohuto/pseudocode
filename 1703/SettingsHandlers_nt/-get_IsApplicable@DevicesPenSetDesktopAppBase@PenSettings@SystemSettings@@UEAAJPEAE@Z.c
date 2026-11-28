/*
 * XREFs of ?get_IsApplicable@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801BDCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CB848 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@CAX_NW4Reporting.c)
 */

__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::get_IsApplicable(
        SystemSettings::PenSettings::DevicesPenSetDesktopAppBase *this,
        bool *a2,
        __int64 a3)
{
  wil::Feature<__WilFeatureTraits_Feature_PenWorkSpace>::ReportUsageToService((__int64)this, (__int64)a2, a3);
  *a2 = *((_DWORD *)this + 67) == 3;
  return 0LL;
}
