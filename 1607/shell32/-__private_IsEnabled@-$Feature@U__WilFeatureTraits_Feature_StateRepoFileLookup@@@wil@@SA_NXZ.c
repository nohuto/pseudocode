/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_StateRepoFileLookup@@@wil@@SA_NXZ @ 0x18003C32C
 * Callers:
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18003C2C8 (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?FindExtensionInfoByProgId@StateRepoHelpers@@YAJPEBG0PEAPEAUIExtensionInfo@Launch@Internal@System@Windows@@@Z @ 0x180192B58 (-FindExtensionInfoByProgId@StateRepoHelpers@@YAJPEBG0PEAPEAUIExtensionInfo@Launch@Internal@Syste.c)
 *     ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z @ 0x18044E148 (-QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_StateRepoFileLookup@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003C354 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_StateRepoFileLookup@@@wil@@CAX_NW4Re.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_StateRepoFileLookup@@@wil@@CA?AW4CachedFeatureEnabledState@details@2@_N@Z @ 0x18003C604 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_StateRepoFileLookup@@@wil@@C.c)
 */

bool wil::Feature<__WilFeatureTraits_Feature_StateRepoFileLookup>::__private_IsEnabled()
{
  bool v0; // bl
  __int64 v1; // rcx

  v0 = (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_StateRepoFileLookup>::GetCachedFeatureEnabledState() == 2;
  LOBYTE(v1) = v0;
  wil::Feature<__WilFeatureTraits_Feature_StateRepoFileLookup>::ReportUsageToService(v1);
  return v0;
}
