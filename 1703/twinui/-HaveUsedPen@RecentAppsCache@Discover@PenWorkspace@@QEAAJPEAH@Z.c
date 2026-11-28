/*
 * XREFs of ?HaveUsedPen@RecentAppsCache@Discover@PenWorkspace@@QEAAJPEAH@Z @ 0x180370224
 * Callers:
 *     ?HaveUsedPen@PenWorkspaceDiscoverBroker@@UEAAJPEAH@Z @ 0x18036D640 (-HaveUsedPen@PenWorkspaceDiscoverBroker@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetSortedAppList@RecentAppsCache@Discover@PenWorkspace@@AEAAJAEAV?$vector@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V?$allocator@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@2@@std@@@Z @ 0x18036FE8C (-GetSortedAppList@RecentAppsCache@Discover@PenWorkspace@@AEAAJAEAV-$vector@V-$shared_ptr@UAppUsa.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::HaveUsedPen(
        PenWorkspace::Discover::RecentAppsCache *this,
        int *used)
{
  HRESULT SortedAppList; // eax
  unsigned int v4; // esi
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *Myfirst; // rbx
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *i; // rax
  std::_Ref_count_base **p_Rep; // rdi
  std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>> appList; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  *used = 0;
  memset(&appList, 0, sizeof(appList));
  SortedAppList = PenWorkspace::Discover::RecentAppsCache::GetSortedAppList(this, &appList);
  v4 = SortedAppList;
  Myfirst = appList._Myfirst;
  if ( SortedAppList >= 0 )
  {
    for ( i = appList._Myfirst; i != appList._Mylast; ++i )
    {
      if ( !i->_Ptr->PrePopulated && i->_Ptr->PenUsageSec > 0 )
      {
        *used = 1;
        break;
      }
    }
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xCBu,
      "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      SortedAppList);
  }
  if ( Myfirst )
  {
    if ( Myfirst != appList._Mylast )
    {
      p_Rep = &Myfirst->_Rep;
      do
      {
        if ( *p_Rep )
          std::_Ref_count_base::_Decref(*p_Rep);
        p_Rep += 2;
      }
      while ( p_Rep - 1 != (std::_Ref_count_base **)appList._Mylast );
    }
    operator delete(Myfirst);
  }
  return v4;
}
