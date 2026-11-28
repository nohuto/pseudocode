/*
 * XREFs of ?get_IsApplicable@CCHSWubiIME_EUDP@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180161900
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WuBiEUDP@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18015548C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WuBiEUDP@@@wil@@CAX_NW4ReportingKind.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDP::get_IsApplicable(
        SystemSettings::DataModel::CCHSWubiIME_EUDP *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  __int64 result; // rax

  wil::Feature<__WilFeatureTraits_Feature_WuBiEUDP>::ReportUsageToService((__int64)this, (__int64)a2, a3);
  result = 0LL;
  *a2 = 1;
  return result;
}
