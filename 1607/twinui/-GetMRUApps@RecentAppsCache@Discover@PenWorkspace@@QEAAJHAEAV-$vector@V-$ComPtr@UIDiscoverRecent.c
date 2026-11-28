/*
 * XREFs of ?GetMRUApps@RecentAppsCache@Discover@PenWorkspace@@QEAAJHAEAV?$vector@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@@std@@@std@@@Z @ 0x18045636C
 * Callers:
 *     ?GetRecentItems@PenWorkspaceDiscoverBroker@@UEAAJHPEAPEAUIObjectArray@@@Z @ 0x1804540B0 (-GetRecentItems@PenWorkspaceDiscoverBroker@@UEAAJHPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V?$allocator@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@0@Z @ 0x180026BD0 (-_Destroy@-$vector@V-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V-$allocator@V-$shar.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@Ushared_callback_data@?1??subscribe_with_id@cloud_store@wil@@AEAA?AV?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@PEAUHSTRING__@@W4cloud_store_change_types@4@V?$function@$$A6AXXZ@6@V?$function@$$A6AX_N@Z@6@@Z@@std@@QEAA@AEBV01@@Z @ 0x180276C0C (--0-$shared_ptr@Ushared_callback_data@-1--subscribe_with_id@cloud_store@wil@@AEAA-AV-$unique_ptr.c)
 *     ?CreateAppResolvers@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIVisualElementEnumerator@@PEAPEAUIApplicationResolver@@@Z @ 0x180456060 (-CreateAppResolvers@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIVisualElementEnumerator@.c)
 *     ?CreateRecentItem@RecentAppsCache@Discover@PenWorkspace@@AEAAJV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@PEAUIVisualElementEnumerator@@PEAUIApplicationResolver@@PEAPEAUIDiscoverRecentItem@@@Z @ 0x18045619C (-CreateRecentItem@RecentAppsCache@Discover@PenWorkspace@@AEAAJV-$shared_ptr@UAppUsageData@Discov.c)
 *     ?GetSortedAppList@RecentAppsCache@Discover@PenWorkspace@@AEAAJAEAV?$vector@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V?$allocator@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@2@@std@@@Z @ 0x1804566A8 (-GetSortedAppList@RecentAppsCache@Discover@PenWorkspace@@AEAAJAEAV-$vector@V-$shared_ptr@UAppUsa.c)
 *     ?_Reserve@?$vector@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180457B18 (-_Reserve@-$vector@V-$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIDisc.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::GetMRUApps(__int64 a1, int a2, _QWORD *a3)
{
  _QWORD *v3; // r15
  int SortedAppList; // eax
  unsigned int v5; // edi
  __int64 v6; // rcx
  void *v7; // rbx
  PenWorkspace::Discover::RecentAppsCache *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  void *v13; // rdi
  std::_Ref_count_base **v14; // r12
  std::_Ref_count_base **v15; // r13
  unsigned __int128 v16; // kr10_16
  __int64 *v17; // rbx
  __int64 *v18; // rdi
  unsigned __int128 v19; // kr20_16
  RTL_SRWLOCK **v20; // rsi
  int v21; // eax
  const char *v22; // r9
  _QWORD *v23; // rcx
  __int64 v24; // rcx
  struct IApplicationResolver *v25; // [rsp+30h] [rbp-98h] BYREF
  struct IVisualElementEnumerator *v26; // [rsp+38h] [rbp-90h] BYREF
  unsigned __int128 v27; // [rsp+40h] [rbp-88h] BYREF
  __int64 v28; // [rsp+50h] [rbp-78h]
  __int64 *v29; // [rsp+58h] [rbp-70h]
  __int64 *v30; // [rsp+60h] [rbp-68h]
  __int64 v31; // [rsp+68h] [rbp-60h]
  _QWORD *v32; // [rsp+70h] [rbp-58h]
  _QWORD v33[10]; // [rsp+78h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  __int64 v38; // [rsp+E8h] [rbp+20h] BYREF

  v31 = -2LL;
  v3 = a3;
  v27 = 0LL;
  v28 = 0LL;
  SortedAppList = PenWorkspace::Discover::RecentAppsCache::GetSortedAppList(a1, &v27);
  v5 = SortedAppList;
  if ( SortedAppList >= 0 )
  {
    v26 = 0LL;
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v10 = PenWorkspace::Discover::RecentAppsCache::CreateAppResolvers(v9, &v26, (LPVOID *)&v25);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v16 = v27;
      v15 = (std::_Ref_count_base **)(v16 >> 64);
      v14 = (std::_Ref_count_base **)v16;
      v19 = v27;
      v18 = (__int64 *)(v19 >> 64);
      v17 = (__int64 *)v19;
      v30 = (__int64 *)*((_QWORD *)&v27 + 1);
      while ( 1 )
      {
        v29 = v17;
        if ( v17 == v18 )
          break;
        v38 = 0LL;
        v32 = v33;
        v20 = (RTL_SRWLOCK **)__0__shared_ptr_Ushared_callback_data__1__subscribe_with_id_cloud_store_wil__AEAA_AV__unique_ptr_Vcloud_store_data_watcher_t_details_wil__U__default_delete_Vcloud_store_data_watcher_t_details_wil___std___std__PEAUHSTRING____W4cloud_store_change_types_4_V__function___A6AXXZ_6_V__function___A6AX_N_Z_6__Z__std__QEAA_AEBV01__Z(
                                v33,
                                v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        v21 = PenWorkspace::Discover::RecentAppsCache::CreateRecentItem(a1, v20, (int)v26, (int)v25, &v38);
        if ( v21 >= 0 )
        {
          try
          {
            if ( v3[1] == v3[2] )
              std::vector<Microsoft::WRL::ComPtr<IDiscoverRecentItem>>::_Reserve(v3);
            v23 = (_QWORD *)v3[1];
            if ( v23 )
            {
              *v23 = v38;
              if ( v38 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 8LL))(v38);
            }
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0xA1,
              (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
              v22);
            v3 = a3;
            v15 = (std::_Ref_count_base **)*((_QWORD *)&v27 + 1);
            v14 = (std::_Ref_count_base **)v27;
            v17 = v29;
            v18 = v30;
            goto LABEL_20;
          }
          v3[1] += 8LL;
          if ( (int)((__int64)(v3[1] - *v3) >> 3) >= a2 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
            break;
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x97,
            (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
            (const char *)(unsigned int)v21);
        }
LABEL_20:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        v17 += 2;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      if ( v14 )
      {
        std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>>::_Destroy(v24, v14, v15);
        operator delete(v14);
        v27 = 0LL;
        v28 = 0LL;
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x92,
        (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      v13 = (void *)v27;
      if ( (_QWORD)v27 )
      {
        std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>>::_Destroy(
          v12,
          (std::_Ref_count_base **)v27,
          *((std::_Ref_count_base ***)&v27 + 1));
        operator delete(v13);
        v27 = 0LL;
        v28 = 0LL;
      }
      return v11;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8E,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)SortedAppList);
    v7 = (void *)v27;
    if ( (_QWORD)v27 )
    {
      std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>>::_Destroy(
        v6,
        (std::_Ref_count_base **)v27,
        *((std::_Ref_count_base ***)&v27 + 1));
      operator delete(v7);
      v27 = 0LL;
      v28 = 0LL;
    }
    return v5;
  }
}
