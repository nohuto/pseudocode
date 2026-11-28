/*
 * XREFs of ?GetSortedAppList@RecentAppsCache@Discover@PenWorkspace@@AEAAJAEAV?$vector@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V?$allocator@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@2@@std@@@Z @ 0x1804566A8
 * Callers:
 *     ?GetMRUApps@RecentAppsCache@Discover@PenWorkspace@@QEAAJHAEAV?$vector@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@@std@@@std@@@Z @ 0x18045636C (-GetMRUApps@RecentAppsCache@Discover@PenWorkspace@@QEAAJHAEAV-$vector@V-$ComPtr@UIDiscoverRecent.c)
 *     ?HaveUsedPen@RecentAppsCache@Discover@PenWorkspace@@QEAAJPEAH@Z @ 0x180456A44 (-HaveUsedPen@RecentAppsCache@Discover@PenWorkspace@@QEAAJPEAH@Z.c)
 *     ?SaveDataToJson@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18045722C (-SaveDataToJson@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIJsonObject@Json@Data@Windows.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??0?$shared_ptr@Ushared_callback_data@?1??subscribe_with_id@cloud_store@wil@@AEAA?AV?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@PEAUHSTRING__@@W4cloud_store_change_types@4@V?$function@$$A6AXXZ@6@V?$function@$$A6AX_N@Z@6@@Z@@std@@QEAA@AEBV01@@Z @ 0x180276C0C (--0-$shared_ptr@Ushared_callback_data@-1--subscribe_with_id@cloud_store@wil@@AEAA-AV-$unique_ptr.c)
 *     ?_Reserve@?$vector@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V?$allocator@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@2@@std@@IEAAX_K@Z @ 0x18044CC5C (-_Reserve@-$vector@V-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V-$allocator@V-$shar.c)
 *     ??$_Sort@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JP6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@0_JP6A_NAEAV10@2@Z@Z @ 0x180455628 (--$_Sort@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JP6A_NAEAV12@0@Z@std@@YAXP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::GetSortedAppList(RTL_SRWLOCK *a1, __int64 *a2)
{
  __int64 *v2; // rsi
  _QWORD **Ptr; // rdi
  __int64 *v5; // r14
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r14
  _QWORD *v8; // rcx
  _QWORD *i; // rbx
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v14; // [rsp+58h] [rbp+10h]

  v14 = a2;
  v2 = a2;
  try
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(a1 + 21, &v13);
    Ptr = (_QWORD **)a1[2].Ptr;
    for ( i = *Ptr; ; i = (_QWORD *)*i )
    {
      if ( i == Ptr )
      {
        Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v13);
        goto LABEL_18;
      }
      v5 = i + 6;
      v6 = v2[1];
      if ( (unsigned __int64)(i + 6) >= v6 || *v2 > (unsigned __int64)v5 )
      {
        if ( v6 == v2[2] )
          std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>>::_Reserve(v2);
        v8 = (_QWORD *)v2[1];
        if ( v8 )
          goto LABEL_12;
      }
      else
      {
        v7 = (unsigned __int64)v5 - *v2;
        if ( v6 == v2[2] )
          std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>>::_Reserve(v2);
        v8 = (_QWORD *)v2[1];
        if ( v8 )
        {
          v5 = (__int64 *)(*v2 + (v7 & 0xFFFFFFFFFFFFFFF0uLL));
LABEL_12:
          __0__shared_ptr_Ushared_callback_data__1__subscribe_with_id_cloud_store_wil__AEAA_AV__unique_ptr_Vcloud_store_data_watcher_t_details_wil__U__default_delete_Vcloud_store_data_watcher_t_details_wil___std___std__PEAUHSTRING____W4cloud_store_change_types_4_V__function___A6AXXZ_6_V__function___A6AX_N_Z_6__Z__std__QEAA_AEBV01__Z(
            v8,
            v5);
        }
      }
      v2[1] += 16LL;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xC6,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      v10);
    v2 = v14;
  }
LABEL_18:
  std::_Sort<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,__int64,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
    *v2,
    (std::_Ref_count_base **)v2[1],
    (v2[1] - *v2) >> 4,
    (__int64 (__fastcall *)(std::_Ref_count_base **, __int64 *))anonymous_namespace_::CompareAppUsageTimes);
  return 0LL;
}
