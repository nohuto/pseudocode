/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003C37C
 * Callers:
 *     ?s_GetQueryInfo@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180156520 (-s_GetQueryInfo@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOL.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x18003C3A4 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_CloudFileStateIcon>::ReportUsageToService(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4)
{
  LOBYTE(a4) = a2;
  return wil::details::ReportUsageToService(
           394658LL,
           &`wil::Feature<__WilFeatureTraits_Feature_CloudFileStateIcon>::GetFeaturePropertyCache'::`2'::data,
           0LL,
           a4);
}
