/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_MakePowershellTheDefaultConsole@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1804019B4
 * Callers:
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x180403410 (-_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x1800D7F48 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 */

char wil::Feature<__WilFeatureTraits_Feature_MakePowershellTheDefaultConsole>::ReportUsageToService()
{
  return wil::details::ReportUsageToService(
           6723750LL,
           (__int64)&`wil::Feature<__WilFeatureTraits_Feature_MakePowershellTheDefaultConsole>::GetFeaturePropertyCache'::`2'::data,
           0LL,
           3);
}
