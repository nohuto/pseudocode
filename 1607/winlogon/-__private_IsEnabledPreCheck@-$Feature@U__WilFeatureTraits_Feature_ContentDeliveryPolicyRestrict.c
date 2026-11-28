/*
 * XREFs of ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@SA_NXZ @ 0x14005A590
 * Callers:
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x14004D94C (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@Z @ 0x140059648 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@.c)
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::__private_IsEnabledPreCheck(
        __int64 a1)
{
  wil::details::ReportUsageToService(
    a1,
    &`wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetFeaturePropertyCache'::`2'::data,
    2u);
  return 1;
}
