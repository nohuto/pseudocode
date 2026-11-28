/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DecouplingGTKM@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CE9C0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DecouplingGTKM@@@wil@@CAX_NW4Reporti.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled::SetValue(
        CCHSPinyinIMEData **this,
        __int64 a2,
        __int64 a3)
{
  char v3; // bl

  v3 = a2;
  wil::Feature<__WilFeatureTraits_Feature_DecouplingGTKM>::ReportUsageToService((__int64)this, a2, a3);
  return CCHSPinyinIMEData::SetSelfLearningEnabled(this[29], v3);
}
