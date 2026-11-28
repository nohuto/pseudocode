/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_StateRepoFileLookup@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003C354
 * Callers:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_StateRepoFileLookup@@@wil@@SA_NXZ @ 0x18003C32C (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_StateRepoFileLookup@@@wil@@SA_NXZ.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x18003C3A4 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_StateRepoFileLookup>::ReportUsageToService(
        char a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  LOBYTE(a3) = a1;
  LOBYTE(a4) = 3;
  return wil::details::ReportUsageToService(
           5150060LL,
           &`wil::Feature<__WilFeatureTraits_Feature_StateRepoFileLookup>::GetFeaturePropertyCache'::`2'::data,
           a3,
           a4);
}
