/*
 * XREFs of ?GetSortedAppList@RecentAppsCache@Discover@PenWorkspace@@AEAAJAEAV?$vector@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V?$allocator@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@2@@std@@@Z @ 0x18036FE8C
 * Callers:
 *     ?GetMRUApps@RecentAppsCache@Discover@PenWorkspace@@QEAAJHAEAV?$vector@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@@std@@@std@@@Z @ 0x18036FB4C (-GetMRUApps@RecentAppsCache@Discover@PenWorkspace@@QEAAJHAEAV-$vector@V-$ComPtr@UIDiscoverRecent.c)
 *     ?HaveUsedPen@RecentAppsCache@Discover@PenWorkspace@@QEAAJPEAH@Z @ 0x180370224 (-HaveUsedPen@RecentAppsCache@Discover@PenWorkspace@@QEAAJPEAH@Z.c)
 *     ?SaveDataToJson@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180370DE8 (-SaveDataToJson@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIJsonObject@Json@Data@Windows.c)
 * Callees:
 *     ??0?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z @ 0x1800516B4 (--0-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$_Sort@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JP6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@0_JP6A_NAEAV10@2@Z@Z @ 0x18036ECF8 (--$_Sort@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JP6A_NAEAV12@0@Z@std@@YAXP.c)
 *     ?_Reserve@?$vector@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V?$allocator@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@2@@std@@IEAAX_K@Z @ 0x180371858 (-_Reserve@-$vector@V-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V-$allocator@V-$shar.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::GetSortedAppList(
        PenWorkspace::Discover::RecentAppsCache *this,
        std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>> *appList)
{
  std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>> *v2; // rsi
  std::_List_node<std::pair<std::wstring const ,std::shared_ptr<PenWorkspace::Discover::AppUsageData> >,void *> *Myhead; // rdi
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v5; // r14
  unsigned __int64 Mylast; // rax
  signed __int64 v7; // r14
  unsigned __int64 v8; // rdx
  const std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v9; // r14
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v10; // rcx
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v11; // rcx
  const std::shared_ptr<PenWorkspace::Discover::AppUsageData> *i; // rbx
  const char *v13; // r9
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+60h] [rbp+18h] BYREF

  v2 = appList;
  try
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
      &this->_appListLock.SRWLock_);
    Myhead = this->_appList._List._Myhead;
    for ( i = (const std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)Myhead->_Next;
          i != (const std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)Myhead;
          i = (const std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)i->_Ptr )
    {
      v5 = (std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)&i[3];
      Mylast = (unsigned __int64)v2->_Mylast;
      if ( (unsigned __int64)&i[3] >= Mylast || v2->_Myfirst > v5 )
      {
        if ( (std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)Mylast == v2->_Myend )
          std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>>::_Reserve(v2, v8);
        v11 = v2->_Mylast;
        if ( v11 )
          std::shared_ptr<PenWorkspace::Discover::AppUsageData>::shared_ptr<PenWorkspace::Discover::AppUsageData>(
            v11,
            i + 3);
      }
      else
      {
        v7 = (char *)v5 - (char *)v2->_Myfirst;
        if ( (std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)Mylast == v2->_Myend )
          std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>>::_Reserve(v2, v8);
        v9 = (std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)((char *)v2->_Myfirst
                                                                     + (v7 & 0xFFFFFFFFFFFFFFF0uLL));
        v10 = v2->_Mylast;
        if ( v10 )
          std::shared_ptr<PenWorkspace::Discover::AppUsageData>::shared_ptr<PenWorkspace::Discover::AppUsageData>(
            v10,
            v9);
      }
      ++v2->_Mylast;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0xE4u,
      "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      v13);
    v2 = appList;
  }
  std::_Sort<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,__int64,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
    v2->_Myfirst,
    v2->_Mylast,
    v2->_Mylast - v2->_Myfirst,
    anonymous_namespace_::CompareAppUsageTimes);
  return 0LL;
}
