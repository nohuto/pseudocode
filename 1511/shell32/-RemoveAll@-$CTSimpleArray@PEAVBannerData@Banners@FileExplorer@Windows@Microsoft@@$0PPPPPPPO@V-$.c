/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXXZ @ 0x1800146EC
 * Callers:
 *     ??1CPackageInformation@@EEAA@XZ @ 0x180005520 (--1CPackageInformation@@EEAA@XZ.c)
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x18007B7BC (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ?UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800A4D78 (-UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ??1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x1800C494C (--1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180122420 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x1801226E8 (-ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ.c)
 *     ?Collapse@CGroupsLayoutCollapseHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x180213070 (-Collapse@CGroupsLayoutCollapseHandler@@UEAAJAEBUCRect@Geometry@@0@Z.c)
 *     ??1CCoArrayOfStrings@@QEAA@XZ @ 0x18021FD7C (--1CCoArrayOfStrings@@QEAA@XZ.c)
 *     ?OnHandleSignaled@CETWListenerSSO@@UEAAJPEAXIIPEAPEAXPEAI@Z @ 0x1803EBA50 (-OnHandleSignaled@CETWListenerSSO@@UEAAJPEAXIIPEAPEAXPEAI@Z.c)
 *     ?Start@CETWListenerSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x1803EBCA0 (-Start@CETWListenerSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?Revert@CPackageInformation@@UEAAJXZ @ 0x1803FC1D0 (-Revert@CPackageInformation@@UEAAJXZ.c)
 *     ??1CMockSuggestionsTask@@UEAA@XZ @ 0x1804E9F18 (--1CMockSuggestionsTask@@UEAA@XZ.c)
 *     ??_GCMockHistoryProvider@@QEAAPEAXI@Z @ 0x1804E9FF0 (--_GCMockHistoryProvider@@QEAAPEAXI@Z.c)
 *     ??_GCMockLocalProvider@@QEAAPEAXI@Z @ 0x1804EA048 (--_GCMockLocalProvider@@QEAAPEAXI@Z.c)
 *     ?_ResetResultArray@CMockLocalProvider@@AEAAXXZ @ 0x1804EA5AC (-_ResetResultArray@CMockLocalProvider@@AEAAXXZ.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x1804EA74C (--1CResultsTaskBase@@MEAA@XZ.c)
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x18057945C (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 *     ?GetAllEnrolledEnterpriseIdentities@@YAJ_NPEAUtagPROPVARIANT@@@Z @ 0x1805D32F0 (-GetAllEnrolledEnterpriseIdentities@@YAJ_NPEAUtagPROPVARIANT@@@Z.c)
 *     ?GetEncryptionIdentitiesForPath@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1805D3CA0 (-GetEncryptionIdentitiesForPath@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerData *,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
