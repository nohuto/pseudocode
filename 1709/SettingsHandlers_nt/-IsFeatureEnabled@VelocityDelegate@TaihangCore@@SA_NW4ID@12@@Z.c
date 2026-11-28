/*
 * XREFs of ?IsFeatureEnabled@VelocityDelegate@TaihangCore@@SA_NW4ID@12@@Z @ 0x180231150
 * Callers:
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBFW4WORDSOURCE@2@@Z @ 0x18022DE4C (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBFW4WORDSOURCE@2@@Z.c)
 *     ?GetNextCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z @ 0x18022E8B0 (-GetNextCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z.c)
 *     ?Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z @ 0x18022ECE0 (-Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z.c)
 *     TaihangCore::UdxInitEntry @ 0x18022F48C (TaihangCore--UdxInitEntry.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SelfLearnV2@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801113B4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_SelfLearnV2@@@wil@@CAX_NW4ReportingK.c)
 */

char __fastcall TaihangCore::VelocityDelegate::IsFeatureEnabled(__int64 a1, __int64 a2, __int64 a3)
{
  wil::Feature<__WilFeatureTraits_Feature_SelfLearnV2>::ReportUsageToService(a1, a2, a3);
  return 1;
}
