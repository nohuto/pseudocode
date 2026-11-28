/*
 * XREFs of ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x1800ED278
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1800ED074 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     ?GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z @ 0x1800ED2C8 (-GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z.c)
 *     ?IsMDMPolicyConfigured@Policy@CreativeFramework@@YA_NPEBG0@Z @ 0x1800ED320 (-IsMDMPolicyConfigured@Policy@CreativeFramework@@YA_NPEBG0@Z.c)
 *     ?GetMDMPolicyInt@Policy@CreativeFramework@@YAHPEBG0@Z @ 0x18049D600 (-GetMDMPolicyInt@Policy@CreativeFramework@@YAHPEBG0@Z.c)
 */

bool __fastcall CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
        const wchar_t *mdmPolicyName,
        const wchar_t *gpRegValue,
        bool perUser)
{
  if ( CreativeFramework::Policy::IsMDMPolicyConfigured(mdmPolicyName, mdmPolicyName) )
    return CreativeFramework::Policy::GetMDMPolicyInt(L"Experience", mdmPolicyName) > 0;
  else
    return CreativeFramework::Policy::GetGroupPolicyDWORD(
             L"Software\\Policies\\Microsoft\\Windows\\CloudContent",
             gpRegValue,
             perUser) == 0;
}
