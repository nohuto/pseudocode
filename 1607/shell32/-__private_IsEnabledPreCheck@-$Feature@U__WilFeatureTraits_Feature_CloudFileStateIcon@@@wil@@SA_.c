/*
 * XREFs of ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x180091E58
 * Callers:
 *     ?GetStorageProviderUIStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18018E010 (-GetStorageProviderUIStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVA.c)
 *     ?GetStorageProviderState@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043C170 (-GetStorageProviderState@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIA.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x18003C3A4 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_CloudFileStateIcon>::__private_IsEnabledPreCheck(char a1)
{
  wil::details::ReportUsageToService(
    394658LL,
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CloudFileStateIcon>::GetFeaturePropertyCache'::`2'::data,
    0LL,
    a1);
  return 1;
}
