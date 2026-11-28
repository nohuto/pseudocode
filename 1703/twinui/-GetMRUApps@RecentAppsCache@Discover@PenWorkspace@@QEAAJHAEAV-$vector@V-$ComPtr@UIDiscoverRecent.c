/*
 * XREFs of ?GetMRUApps@RecentAppsCache@Discover@PenWorkspace@@QEAAJHAEAV?$vector@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@@std@@@std@@@Z @ 0x18036FB4C
 * Callers:
 *     ?GetRecentItems@PenWorkspaceDiscoverBroker@@UEAAJHPEAPEAUIObjectArray@@@Z @ 0x18036D4F0 (-GetRecentItems@PenWorkspaceDiscoverBroker@@UEAAJHPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z @ 0x1800516B4 (--0-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CreateAppResolvers@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIVisualElementEnumerator@@PEAPEAUIApplicationResolver@@@Z @ 0x18036F7B4 (-CreateAppResolvers@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIVisualElementEnumerator@.c)
 *     ?CreateRecentItem@RecentAppsCache@Discover@PenWorkspace@@AEAAJV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@PEAUIVisualElementEnumerator@@PEAUIApplicationResolver@@PEAPEAUIDiscoverRecentItem@@@Z @ 0x18036F884 (-CreateRecentItem@RecentAppsCache@Discover@PenWorkspace@@AEAAJV-$shared_ptr@UAppUsageData@Discov.c)
 *     ?GetSortedAppList@RecentAppsCache@Discover@PenWorkspace@@AEAAJAEAV?$vector@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V?$allocator@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@2@@std@@@Z @ 0x18036FE8C (-GetSortedAppList@RecentAppsCache@Discover@PenWorkspace@@AEAAJAEAV-$vector@V-$shared_ptr@UAppUsa.c)
 *     ?_Reserve@?$vector@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1803717DC (-_Reserve@-$vector@V-$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIDisc.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::GetMRUApps(
        PenWorkspace::Discover::RecentAppsCache *this,
        int count,
        std::vector<Microsoft::WRL::ComPtr<IDiscoverRecentItem>> *items)
{
  std::vector<Microsoft::WRL::ComPtr<IDiscoverRecentItem>> *v3; // r14
  PenWorkspace::Discover::RecentAppsCache *v4; // r13
  HRESULT SortedAppList; // eax
  unsigned int v6; // esi
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *Myfirst; // rbx
  std::_Ref_count_base **p_Rep; // rdi
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v9; // rcx
  PenWorkspace::Discover::RecentAppsCache *v11; // rcx
  HRESULT AppResolvers; // eax
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v13; // rdi
  std::_Ref_count_base **v14; // rbx
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v15; // r15
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *Ptr; // rbx
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *Mylast; // r12
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v18; // rdi
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v19; // rax
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v20; // rsi
  HRESULT RecentItem; // eax
  unsigned __int64 v22; // rdx
  const char *v23; // r9
  Microsoft::WRL::ComPtr<IDiscoverRecentItem> *v24; // rcx
  std::_Ref_count_base **v25; // rbx
  Microsoft::WRL::ComPtr<IApplicationResolver> appResolver; // [rsp+30h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<IVisualElementEnumerator> tileEnumerator; // [rsp+38h] [rbp-90h] BYREF
  std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>> appList; // [rsp+40h] [rbp-88h] BYREF
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<PenWorkspace::Discover::AppUsageData> > > > v29; // [rsp+58h] [rbp-70h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<PenWorkspace::Discover::AppUsageData> > > > v30; // [rsp+60h] [rbp-68h]
  __int64 v31; // [rsp+68h] [rbp-60h]
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> v32; // [rsp+78h] [rbp-50h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDiscoverRecentItem> item; // [rsp+E8h] [rbp+20h] BYREF

  v31 = -2LL;
  v3 = items;
  v4 = this;
  memset(&appList, 0, sizeof(appList));
  SortedAppList = PenWorkspace::Discover::RecentAppsCache::GetSortedAppList(this, &appList);
  v6 = SortedAppList;
  if ( SortedAppList < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xACu,
      "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      SortedAppList);
    Myfirst = appList._Myfirst;
    if ( !appList._Myfirst )
      return v6;
    if ( appList._Myfirst != appList._Mylast )
    {
      p_Rep = &appList._Myfirst->_Rep;
      do
      {
        if ( *p_Rep )
          std::_Ref_count_base::_Decref(*p_Rep);
        p_Rep += 2;
      }
      while ( p_Rep - 1 != (std::_Ref_count_base **)appList._Mylast );
    }
    v9 = Myfirst;
LABEL_9:
    operator delete(v9);
    return v6;
  }
  tileEnumerator.ptr_ = 0LL;
  appResolver.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appResolver);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileEnumerator);
  AppResolvers = PenWorkspace::Discover::RecentAppsCache::CreateAppResolvers(
                   v11,
                   &tileEnumerator.ptr_,
                   (LPVOID *)&appResolver.ptr_);
  v6 = AppResolvers;
  if ( AppResolvers < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xB0u,
      "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      AppResolvers);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appResolver);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileEnumerator);
    v13 = appList._Myfirst;
    if ( !appList._Myfirst )
      return v6;
    if ( appList._Myfirst != appList._Mylast )
    {
      v14 = &appList._Myfirst->_Rep;
      do
      {
        if ( *v14 )
          std::_Ref_count_base::_Decref(*v14);
        v14 += 2;
      }
      while ( v14 - 1 != (std::_Ref_count_base **)appList._Mylast );
    }
    v9 = v13;
    goto LABEL_9;
  }
  v15 = appList._Myfirst;
  Ptr = appList._Myfirst;
  Mylast = appList._Mylast;
  v18 = appList._Mylast;
  v30._Ptr = appList._Mylast;
  while ( 1 )
  {
    v29._Ptr = Ptr;
    if ( Ptr == v18 )
      break;
    item.ptr_ = 0LL;
    std::shared_ptr<PenWorkspace::Discover::AppUsageData>::shared_ptr<PenWorkspace::Discover::AppUsageData>(&v32, Ptr);
    v20 = v19;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&item);
    RecentItem = PenWorkspace::Discover::RecentAppsCache::CreateRecentItem(
                   v4,
                   v20,
                   tileEnumerator.ptr_,
                   appResolver.ptr_,
                   &item.ptr_);
    if ( RecentItem >= 0 )
    {
      try
      {
        if ( v3->_Mylast == v3->_Myend )
          std::vector<Microsoft::WRL::ComPtr<IDiscoverRecentItem>>::_Reserve(v3, v22);
        v24 = v3->_Mylast;
        if ( v24 )
        {
          v24->ptr_ = item.ptr_;
          if ( item.ptr_ )
            item.ptr_->AddRef(item.ptr_);
        }
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          0xBFu,
          "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
          v23);
        v4 = this;
        v3 = items;
        Mylast = appList._Mylast;
        v15 = appList._Myfirst;
        Ptr = v29._Ptr;
        v18 = v30._Ptr;
        goto LABEL_30;
      }
      if ( (int)(++v3->_Mylast - v3->_Myfirst) >= count )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&item);
        break;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xB5u,
        "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        RecentItem);
    }
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&item);
    ++Ptr;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appResolver);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileEnumerator);
  if ( v15 )
  {
    if ( v15 != Mylast )
    {
      v25 = &v15->_Rep;
      do
      {
        if ( *v25 )
          std::_Ref_count_base::_Decref(*v25);
        v25 += 2;
      }
      while ( v25 - 1 != (std::_Ref_count_base **)Mylast );
    }
    operator delete(v15);
  }
  return 0LL;
}
