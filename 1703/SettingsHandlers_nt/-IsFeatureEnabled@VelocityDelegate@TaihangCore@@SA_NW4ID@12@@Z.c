/*
 * XREFs of ?IsFeatureEnabled@VelocityDelegate@TaihangCore@@SA_NW4ID@12@@Z @ 0x180275DA0
 * Callers:
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBF_N@Z @ 0x180272680 (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBF_N@Z.c)
 *     TaihangCore::UdxInitEntry @ 0x180273F48 (TaihangCore--UdxInitEntry.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DynamicRankingImprovement@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180275DB0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DynamicRankingImprovement@@@wil@@CAX.c)
 */

char TaihangCore::VelocityDelegate::IsFeatureEnabled()
{
  wil::Feature<__WilFeatureTraits_Feature_DynamicRankingImprovement>::ReportUsageToService();
  return 1;
}
