/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WnsUserService@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180132778
 * Callers:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_WnsUserService@@@wil@@SA_NXZ @ 0x180132720 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_WnsUserService@@@wil@@SA_NXZ.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x1800D7F48 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_WnsUserService>::ReportUsageToService(
        char a1,
        __int64 a2,
        __int64 a3)
{
  LOBYTE(a3) = a1;
  return wil::details::ReportUsageToService(
           1091402LL,
           (__int64)&`wil::Feature<__WilFeatureTraits_Feature_WnsUserService>::GetFeaturePropertyCache'::`2'::data,
           a3,
           3);
}
