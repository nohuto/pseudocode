/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_MakePowershellTheDefaultConsole@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18037E0F0
 * Callers:
 *     ?GetState@COpenPowershellAsAdmin@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18037D720 (-GetState@COpenPowershellAsAdmin@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x18003C3A4 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 */

char wil::Feature<__WilFeatureTraits_Feature_MakePowershellTheDefaultConsole>::ReportUsageToService()
{
  return wil::details::ReportUsageToService(
           6723750LL,
           (__int64)&`wil::Feature<__WilFeatureTraits_Feature_MakePowershellTheDefaultConsole>::GetFeaturePropertyCache'::`2'::data,
           0LL,
           3);
}
