/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18046540C
 * Callers:
 *     ?ShouldEnumerateFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x180465434 (-ShouldEnumerateFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x18003C3A4 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions>::ReportUsageToService(
        __int64 a1,
        char a2,
        __int64 a3)
{
  LOBYTE(a3) = 1;
  return wil::details::ReportUsageToService(
           6391443LL,
           (__int64)&`wil::Feature<__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions>::GetFeaturePropertyCache'::`2'::data,
           a3,
           a2);
}
