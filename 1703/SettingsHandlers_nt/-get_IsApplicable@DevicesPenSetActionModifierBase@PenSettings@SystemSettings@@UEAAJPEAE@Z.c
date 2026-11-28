/*
 * XREFs of ?get_IsApplicable@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801BDCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CB848 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@CAX_NW4Reporting.c)
 */

__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetActionModifierBase::get_IsApplicable(
        SystemSettings::PenSettings::DevicesPenSetActionModifierBase *this,
        bool *a2,
        __int64 a3)
{
  int v5; // eax
  bool v6; // al

  wil::Feature<__WilFeatureTraits_Feature_PenWorkSpace>::ReportUsageToService((__int64)this, (__int64)a2, a3);
  v5 = *((_DWORD *)this + 67);
  v6 = v5 == 5 || v5 == 2;
  *a2 = v6;
  return 0LL;
}
