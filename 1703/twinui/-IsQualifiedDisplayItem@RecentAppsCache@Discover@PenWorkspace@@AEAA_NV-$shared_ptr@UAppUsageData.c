/*
 * XREFs of ?IsQualifiedDisplayItem@RecentAppsCache@Discover@PenWorkspace@@AEAA_NV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@Z @ 0x180069C40
 * Callers:
 *     ?LoadJsonDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180069570 (-LoadJsonDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAUIJsonObject@Json@Data@Wind.c)
 *     ?CreateRecentItem@RecentAppsCache@Discover@PenWorkspace@@AEAAJV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@PEAUIVisualElementEnumerator@@PEAUIApplicationResolver@@PEAPEAUIDiscoverRecentItem@@@Z @ 0x18036F884 (-CreateRecentItem@RecentAppsCache@Discover@PenWorkspace@@AEAAJV-$shared_ptr@UAppUsageData@Discov.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?MatchesStickyNote@RecentAppsCache@Discover@PenWorkspace@@AEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180068CEC (-MatchesStickyNote@RecentAppsCache@Discover@PenWorkspace@@AEBA_NAEBV-$basic_string@GU-$char_trai.c)
 *     ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z @ 0x18009BE1C (-IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z.c)
 *     _anonymous_namespace_::IsAppInBlackList @ 0x1800B9424 (_anonymous_namespace_--IsAppInBlackList.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x1800B947C (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall PenWorkspace::Discover::RecentAppsCache::IsQualifiedDisplayItem(
        PenWorkspace::Discover::RecentAppsCache *this,
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *app)
{
  PenWorkspace::Discover::AppUsageData *Ptr; // rcx
  PenWorkspace::Discover::AppUsageData *v5; // rsi
  const wchar_t *v6; // rbx
  unsigned __int64 v7; // r8
  unsigned __int64 Mysize; // r9
  unsigned __int64 v9; // rdx
  PenWorkspace::Discover::AppUsageData *v10; // rcx
  bool i; // zf
  std::_Ref_count_base *v12; // rcx
  int v14; // edx
  std::_Ref_count_base *Rep; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+50h] [rbp+18h] BYREF

  Ptr = app->_Ptr;
  if ( app->_Ptr->AppID._Myres >= 8 )
    Ptr = (PenWorkspace::Discover::AppUsageData *)Ptr->AppID._Bx._Ptr;
  if ( CallerIdentity::IsShellExperienceAppId(Ptr->AppID._Bx._Buf)
    || PenWorkspace::Discover::RecentAppsCache::MatchesStickyNote(this, &app->_Ptr->AppID) )
  {
    goto LABEL_28;
  }
  v5 = app->_Ptr;
  v6 = L"Microsoft.Windows.Explorer";
  v7 = std::char_traits<unsigned short>::length(L"Microsoft.Windows.Explorer");
  Mysize = v5->AppID._Mysize;
  v9 = v7;
  if ( Mysize < v7 )
    v9 = v5->AppID._Mysize;
  v10 = v5->AppID._Myres < 8 ? v5 : (PenWorkspace::Discover::AppUsageData *)v5->AppID._Bx._Ptr;
  for ( i = v9 == 0; ; i = --v9 == 0 )
  {
    if ( i )
    {
      v14 = 0;
      goto LABEL_16;
    }
    if ( v10->AppID._Bx._Buf[0] != *v6 )
      break;
    v10 = (PenWorkspace::Discover::AppUsageData *)((char *)v10 + 2);
    ++v6;
  }
  v14 = -1;
  if ( v10->AppID._Bx._Buf[0] >= *v6 )
    v14 = 1;
LABEL_16:
  if ( !v14 && Mysize >= v7 && Mysize == v7 || anonymous_namespace_::IsAppInBlackList(&v5->AppID) )
  {
LABEL_28:
    Rep = app->_Rep;
    if ( !Rep )
      return 0;
LABEL_29:
    std::_Ref_count_base::_Decref(Rep);
    return 0;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    &app->_Ptr->Lock.SRWLock_);
  if ( app->_Ptr->PenUsageSec < 15 )
  {
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
    Rep = app->_Rep;
    if ( !Rep )
      return 0;
    goto LABEL_29;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  v12 = app->_Rep;
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return 1;
}
