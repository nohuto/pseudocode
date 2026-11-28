/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RS2CHSIMECustomizationFeatures@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180040274
 * Callers:
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180103830 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x1801087B0 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 *     ?get_IsApplicable@CCHSPinyinIME_CharacterBasedOnPhraseKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180161710 (-get_IsApplicable@CCHSPinyinIME_CharacterBasedOnPhraseKey@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180161880 (-get_IsApplicable@CCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801618A0 (-get_IsApplicable@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@UEAAJPEAE.c)
 *     ?get_IsApplicable@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801618C0 (-get_IsApplicable@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800CC3A4 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_RS2CHSIMECustomizationFeatures@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18010275C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_RS2CHSIMECustomizationFeatur.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_RS2CHSIMECustomizationFeatures>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int16 v4; // [rsp+34h] [rbp-14h]
  __int64 v5; // [rsp+60h] [rbp+18h] BYREF

  v5 = a3;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_RS2CHSIMECustomizationFeatures>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_RS2CHSIMECustomizationFeatures>::GetCachedFeatureEnabledState();
  LOBYTE(v4) = 3;
  LODWORD(v5) = 0;
  WORD2(v5) = v4;
  return wil_details_FeaturePropertyCache_ReportUsageToService(
           &`wil::Feature<__WilFeatureTraits_Feature_RS2CHSIMECustomizationFeatures>::GetFeaturePropertyCache'::`2'::data,
           7937064LL,
           &v5,
           1LL,
           3);
}
