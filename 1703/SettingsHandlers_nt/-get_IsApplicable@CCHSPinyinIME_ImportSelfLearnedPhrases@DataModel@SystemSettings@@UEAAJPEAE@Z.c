/*
 * XREFs of ?get_IsApplicable@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180161790
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DecouplingGTKM@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CE9C0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DecouplingGTKM@@@wil@@CAX_NW4Reporti.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_UDLImport@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801036F8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_UDLImport@@@wil@@CAX_NW4ReportingKin.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::get_IsApplicable(
        SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases *this,
        bool *a2,
        __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  bool v9; // al

  wil::Feature<__WilFeatureTraits_Feature_DecouplingGTKM>::ReportUsageToService((__int64)this, (__int64)a2, a3);
  wil::Feature<__WilFeatureTraits_Feature_UDLImport>::ReportUsageToService(v6, v5, v7);
  v8 = *((_QWORD *)this + 34);
  v9 = 0;
  if ( *(_BYTE *)(v8 + 141) )
    v9 = *(_BYTE *)(v8 + 153) != 0;
  *a2 = v9;
  return 0LL;
}
