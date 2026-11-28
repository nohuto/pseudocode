/*
 * XREFs of ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x1804D62E8
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1804DB660 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     ?GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z @ 0x1804D6254 (-GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z.c)
 *     ?GetMDMPolicyInt@Policy@CreativeFramework@@YAHPEBG0@Z @ 0x1804D62AC (-GetMDMPolicyInt@Policy@CreativeFramework@@YAHPEBG0@Z.c)
 *     ?IsMDMPolicyConfigured@Policy@CreativeFramework@@YA_NPEBG0@Z @ 0x1804DB618 (-IsMDMPolicyConfigured@Policy@CreativeFramework@@YA_NPEBG0@Z.c)
 */

bool __fastcall CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
        const wchar_t *mdmPolicyName,
        const wchar_t *gpRegValue,
        bool perUser)
{
  if ( CreativeFramework::Policy::IsMDMPolicyConfigured(mdmPolicyName, mdmPolicyName) )
    return (int)CreativeFramework::Policy::GetMDMPolicyInt(L"Experience", mdmPolicyName) > 0;
  else
    return (unsigned int)CreativeFramework::Policy::GetGroupPolicyDWORD(
                           L"Software\\Policies\\Microsoft\\Windows\\CloudContent",
                           gpRegValue,
                           perUser) == 0;
}
