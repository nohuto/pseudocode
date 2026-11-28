/*
 * XREFs of ?get_IsApplicable@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801618A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RS2CHSIMECustomizationFeatures@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180040274 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RS2CHSIMECustomizationFeatures@@@wil.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CharacterBasedOnPhrase@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180155264 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CharacterBasedOnPhrase@@@wil@@CAX_NW.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_NewCharacterBasedOnPhraseKey::get_IsApplicable(
        SystemSettings::DataModel::CCHSPinyinIME_NewCharacterBasedOnPhraseKey *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 result; // rax

  wil::Feature<__WilFeatureTraits_Feature_CharacterBasedOnPhrase>::ReportUsageToService((__int64)this, (__int64)a2, a3);
  wil::Feature<__WilFeatureTraits_Feature_RS2CHSIMECustomizationFeatures>::ReportUsageToService(v5, v4, v6);
  result = 0LL;
  *a2 = 1;
  return result;
}
