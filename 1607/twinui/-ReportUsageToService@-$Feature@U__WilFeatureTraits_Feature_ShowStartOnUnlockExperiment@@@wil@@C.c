/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ShowStartOnUnlockExperiment@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800D6F00
 * Callers:
 *     ?SubscribeToServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800FD800 (-SubscribeToServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??$MakeAndInitialize@VXamlLauncher@@V1@PEAVXamlLauncherState@@@Details@WRL@Microsoft@@YAJPEAPEAVXamlLauncher@@$$QEAPEAVXamlLauncherState@@@Z @ 0x1801958E4 (--$MakeAndInitialize@VXamlLauncher@@V1@PEAVXamlLauncherState@@@Details@WRL@Microsoft@@YAJPEAPEAV.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x1800D7F48 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_ShowStartOnUnlockExperiment>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  LOBYTE(a4) = 3;
  return wil::details::ReportUsageToService(
           7457649LL,
           &`wil::Feature<__WilFeatureTraits_Feature_ShowStartOnUnlockExperiment>::GetFeaturePropertyCache'::`2'::data,
           0LL,
           a4);
}
