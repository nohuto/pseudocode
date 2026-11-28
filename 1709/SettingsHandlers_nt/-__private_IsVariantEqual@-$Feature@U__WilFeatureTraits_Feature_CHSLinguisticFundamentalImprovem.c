/*
 * XREFs of ?__private_IsVariantEqual@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@SA_NW4Variant_CHSLinguisticFundamentalImprovements@@W4VariantReportingKind@2@_N@Z @ 0x18011B1D0
 * Callers:
 *     ?get_IsApplicable@CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18011CB30 (-get_IsApplicable@CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled@DataModel@SystemSettings@@UEAAJP.c)
 * Callees:
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@CA?AW4Variant_CHSLinguisticFundamentalImprovements@@XZ @ 0x1800FE5EC (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovement.c)
 */

bool wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::__private_IsVariantEqual()
{
  bool v0; // bl

  v0 = wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetCachedVariantState() == 0;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetCachedVariantState();
  return v0;
}
