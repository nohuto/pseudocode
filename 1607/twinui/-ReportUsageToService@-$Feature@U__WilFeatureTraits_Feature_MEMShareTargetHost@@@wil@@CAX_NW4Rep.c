/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_MEMShareTargetHost@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1804D7B9C
 * Callers:
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z @ 0x1804D5BE0 (-ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x1800D7F48 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 */

char wil::Feature<__WilFeatureTraits_Feature_MEMShareTargetHost>::ReportUsageToService()
{
  return wil::details::ReportUsageToService(
           5881316LL,
           (__int64)&`wil::Feature<__WilFeatureTraits_Feature_MEMShareTargetHost>::GetFeaturePropertyCache'::`2'::data,
           0LL,
           3);
}
