/*
 * XREFs of ?get_IsApplicable@CCHSWubiIME_IsWubiAutoFinalizeAt5thKeyEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180161940
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_BetterMixedWubiPinyin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801035E4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_BetterMixedWubiPinyin@@@wil@@CAX_NW4.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeAt5thKeyEnabled::get_IsApplicable(
        SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeAt5thKeyEnabled *this,
        bool *a2,
        __int64 a3)
{
  wil::Feature<__WilFeatureTraits_Feature_BetterMixedWubiPinyin>::ReportUsageToService((__int64)this, (__int64)a2, a3);
  *a2 = *(_BYTE *)(*((_QWORD *)this + 29) + 75LL) != 0;
  return 0LL;
}
