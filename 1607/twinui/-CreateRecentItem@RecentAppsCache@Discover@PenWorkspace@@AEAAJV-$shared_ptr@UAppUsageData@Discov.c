/*
 * XREFs of ?CreateRecentItem@RecentAppsCache@Discover@PenWorkspace@@AEAAJV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@PEAUIVisualElementEnumerator@@PEAUIApplicationResolver@@PEAPEAUIDiscoverRecentItem@@@Z @ 0x18045619C
 * Callers:
 *     ?GetMRUApps@RecentAppsCache@Discover@PenWorkspace@@QEAAJHAEAV?$vector@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@@std@@@std@@@Z @ 0x18045636C (-GetMRUApps@RecentAppsCache@Discover@PenWorkspace@@QEAAJHAEAV-$vector@V-$ComPtr@UIDiscoverRecent.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z @ 0x180163BE8 (-IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??0?$shared_ptr@Ushared_callback_data@?1??subscribe_with_id@cloud_store@wil@@AEAA?AV?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@PEAUHSTRING__@@W4cloud_store_change_types@4@V?$function@$$A6AXXZ@6@V?$function@$$A6AX_N@Z@6@@Z@@std@@QEAA@AEBV01@@Z @ 0x180276C0C (--0-$shared_ptr@Ushared_callback_data@-1--subscribe_with_id@cloud_store@wil@@AEAA-AV-$unique_ptr.c)
 *     ??$MakeAndInitialize@VDesktopRecentItem@Discover@PenWorkspace@@UIDiscoverRecentItem@@PEAUITileInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIDiscoverRecentItem@@$$QEAPEAUITileInfo@@@Z @ 0x180454E90 (--$MakeAndInitialize@VDesktopRecentItem@Discover@PenWorkspace@@UIDiscoverRecentItem@@PEAUITileIn.c)
 *     ??$MakeAndInitialize@VWinRTRecentItem@Discover@PenWorkspace@@UIDiscoverRecentItem@@PEAUITileInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIDiscoverRecentItem@@$$QEAPEAUITileInfo@@@Z @ 0x180454F6C (--$MakeAndInitialize@VWinRTRecentItem@Discover@PenWorkspace@@UIDiscoverRecentItem@@PEAUITileInfo.c)
 *     ?GetTileInfo@RecentAppsCache@Discover@PenWorkspace@@AEAAJV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@PEAUIVisualElementEnumerator@@PEAUIApplicationResolver@@PEAPEAUITileInfo@@PEA_N@Z @ 0x1804567C8 (-GetTileInfo@RecentAppsCache@Discover@PenWorkspace@@AEAAJV-$shared_ptr@UAppUsageData@Discover@Pe.c)
 *     ?MatchesStickyNote@RecentAppsCache@Discover@PenWorkspace@@AEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180456C1C (-MatchesStickyNote@RecentAppsCache@Discover@PenWorkspace@@AEBA_NAEBV-$basic_string@GU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::CreateRecentItem(
        __int64 a1,
        RTL_SRWLOCK **a2,
        int a3,
        int a4,
        _QWORD *a5)
{
  _QWORD *v9; // rsi
  const WCHAR *v10; // rcx
  unsigned int v11; // ebx
  int v12; // ecx
  int TileInfo; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  std::_Ref_count_base *v16; // rcx
  bool v18; // zf
  std::_Ref_count_base *v19; // rcx
  std::_Ref_count_base *v20; // rcx
  int v21[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v22; // [rsp+38h] [rbp-18h]
  _QWORD v23[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v22 = -2LL;
  v9 = a5;
  *a5 = 0LL;
  v10 = (const WCHAR *)*a2;
  if ( (*a2)[3].Ptr >= (PVOID)8 )
    v10 = *(const WCHAR **)v10;
  if ( CallerIdentity::IsShellExperienceAppId(v10, (const unsigned __int16 *)a2)
    || (unsigned __int8)PenWorkspace::Discover::RecentAppsCache::MatchesStickyNote(a1, *a2) )
  {
    goto LABEL_20;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockShared(*a2 + 6, (RTL_SRWLOCK **)&a5);
  if ( SLODWORD((*a2)[4].Ptr) < 15 )
  {
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&a5);
LABEL_20:
    v20 = (std::_Ref_count_base *)a2[1];
    if ( v20 )
      std::_Ref_count_base::_Decref(v20);
    return 2147500037LL;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&a5);
  *(_QWORD *)v21 = 0LL;
  a5 = v23;
  v11 = (unsigned int)__0__shared_ptr_Ushared_callback_data__1__subscribe_with_id_cloud_store_wil__AEAA_AV__unique_ptr_Vcloud_store_data_watcher_t_details_wil__U__default_delete_Vcloud_store_data_watcher_t_details_wil___std___std__PEAUHSTRING____W4cloud_store_change_types_4_V__function___A6AXXZ_6_V__function___A6AX_N_Z_6__Z__std__QEAA_AEBV01__Z(
                        v23,
                        (__int64 *)a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
  TileInfo = PenWorkspace::Discover::RecentAppsCache::GetTileInfo(v12, v11, a3, a4, (__int64)v21, (__int64)&a5);
  v14 = TileInfo;
  if ( TileInfo < 0 )
  {
    v15 = 244LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)TileInfo);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
    v16 = (std::_Ref_count_base *)a2[1];
    if ( v16 )
      std::_Ref_count_base::_Decref(v16);
    return v14;
  }
  v18 = (_BYTE)a5 == 0;
  a5 = *(_QWORD **)v21;
  if ( v18 )
  {
    TileInfo = Microsoft::WRL::Details::MakeAndInitialize<PenWorkspace::Discover::WinRTRecentItem,IDiscoverRecentItem,ITileInfo *>(
                 v9,
                 (struct ITileInfo **)&a5);
    v14 = TileInfo;
    if ( TileInfo < 0 )
    {
      v15 = 252LL;
      goto LABEL_9;
    }
  }
  else
  {
    TileInfo = Microsoft::WRL::Details::MakeAndInitialize<PenWorkspace::Discover::DesktopRecentItem,IDiscoverRecentItem,ITileInfo *>(
                 v9,
                 (struct ITileInfo **)&a5);
    v14 = TileInfo;
    if ( TileInfo < 0 )
    {
      v15 = 248LL;
      goto LABEL_9;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
  v19 = (std::_Ref_count_base *)a2[1];
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
  return 0LL;
}
