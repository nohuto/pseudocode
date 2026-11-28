/*
 * XREFs of ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@SA_NXZ @ 0x1804BCFA4
 * Callers:
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804B5488 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x1800D7F48 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_PenWorkSpace>::__private_IsEnabledPreCheck(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  LOBYTE(a3) = 1;
  wil::details::ReportUsageToService(
    5999374LL,
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_PenWorkSpace>::GetFeaturePropertyCache'::`2'::data,
    a3,
    3);
  return 1;
}
