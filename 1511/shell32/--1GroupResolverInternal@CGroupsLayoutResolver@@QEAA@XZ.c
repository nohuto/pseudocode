/*
 * XREFs of ??1GroupResolverInternal@CGroupsLayoutResolver@@QEAA@XZ @ 0x1805BE4A8
 * Callers:
 *     ?_EnsureConsistencyWithResolverBounds@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z @ 0x180213818 (-_EnsureConsistencyWithResolverBounds@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z.c)
 *     ?GetLayoutResolverForContainer@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@PEAPEAUIItemLayoutResolver@@@Z @ 0x1805BEC50 (-GetLayoutResolverForContainer@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@PEAPEAUIItemLayoutResolver.c)
 *     ?_FreeBucket@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1805BFB38 (-_FreeBucket@-$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V-$CDefaul.c)
 *     ?_GetResolverBoundsWithMargins@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@PEAUCRect@Geometry@@@Z @ 0x1805BFCEC (-_GetResolverBoundsWithMargins@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@PEAUCRect@Geometry@@@Z.c)
 *     ?_RegisterForCallbacksWithSubresolver@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@AEBU_GUID@@@Z @ 0x1805BFE94 (-_RegisterForCallbacksWithSubresolver@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@AEBU_.c)
 *     ?_UnregisterFromCallback@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z @ 0x1805C0184 (-_UnregisterFromCallback@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CGroupsLayoutResolver::GroupResolverInternal::~GroupResolverInternal(
        CGroupsLayoutResolver::GroupResolverInternal *this)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this);
}
