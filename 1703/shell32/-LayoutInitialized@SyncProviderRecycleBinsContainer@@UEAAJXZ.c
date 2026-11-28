/*
 * XREFs of ?LayoutInitialized@SyncProviderRecycleBinsContainer@@UEAAJXZ @ 0x180016BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180016CB0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4Re.c)
 */

__int64 __fastcall SyncProviderRecycleBinsContainer::LayoutInitialized(SyncProviderRecycleBinsContainer *this)
{
  __int64 v1; // rcx

  DirectUI::Element::SetLayoutPos((SyncProviderRecycleBinsContainer *)((char *)this - 224), -3);
  wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(v1, 0LL);
  return 2147943660LL;
}
