/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1801A5724
 * Callers:
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x1801A5650 (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x1801A5770 (-IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1802E0FAC (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@Z @ 0x1800D1AE8 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  DWORD pdwValue; // [rsp+30h] [rbp+8h] BYREF

  pdwValue = 0;
  SLGetWindowsInformationDWORD(L"ContentDeliveryManager-License-ContentDeliveryAllowed", &pdwValue);
  wil::details::ReportUsageToService(
    0x4A6E72u,
    &`wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetFeaturePropertyCache'::`2'::data,
    2u);
  return pdwValue - 3 > 1;
}
