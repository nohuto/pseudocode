/*
 * XREFs of ?CreateRecentItem@RecentAppsCache@Discover@PenWorkspace@@AEAAJV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@PEAUIVisualElementEnumerator@@PEAUIApplicationResolver@@PEAPEAUIDiscoverRecentItem@@@Z @ 0x18036F884
 * Callers:
 *     ?GetMRUApps@RecentAppsCache@Discover@PenWorkspace@@QEAAJHAEAV?$vector@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@@std@@@std@@@Z @ 0x18036FB4C (-GetMRUApps@RecentAppsCache@Discover@PenWorkspace@@QEAAJHAEAV-$vector@V-$ComPtr@UIDiscoverRecent.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z @ 0x1800516B4 (--0-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z.c)
 *     ?IsQualifiedDisplayItem@RecentAppsCache@Discover@PenWorkspace@@AEAA_NV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@Z @ 0x180069C40 (-IsQualifiedDisplayItem@RecentAppsCache@Discover@PenWorkspace@@AEAA_NV-$shared_ptr@UAppUsageData.c)
 *     ??$MakeAndInitialize@VDesktopRecentItem@Discover@PenWorkspace@@UIDiscoverRecentItem@@PEAUITileInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIDiscoverRecentItem@@$$QEAPEAUITileInfo@@@Z @ 0x18036E4E4 (--$MakeAndInitialize@VDesktopRecentItem@Discover@PenWorkspace@@UIDiscoverRecentItem@@PEAUITileIn.c)
 *     ??$MakeAndInitialize@VWinRTRecentItem@Discover@PenWorkspace@@UIDiscoverRecentItem@@PEAUITileInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIDiscoverRecentItem@@$$QEAPEAUITileInfo@@@Z @ 0x18036E5A8 (--$MakeAndInitialize@VWinRTRecentItem@Discover@PenWorkspace@@UIDiscoverRecentItem@@PEAUITileInfo.c)
 *     ?GetTileInfo@RecentAppsCache@Discover@PenWorkspace@@AEAAJV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@PEAUIVisualElementEnumerator@@PEAUIApplicationResolver@@PEAPEAUITileInfo@@PEA_N@Z @ 0x18036FFAC (-GetTileInfo@RecentAppsCache@Discover@PenWorkspace@@AEAAJV-$shared_ptr@UAppUsageData@Discover@Pe.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::CreateRecentItem(
        PenWorkspace::Discover::RecentAppsCache *this,
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *app,
        IVisualElementEnumerator *tileEnumerator,
        IApplicationResolver *appResolver,
        IDiscoverRecentItem **item)
{
  IDiscoverRecentItem **v9; // rsi
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v10; // rax
  std::_Ref_count_base *Rep; // rcx
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v13; // rax
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v14; // rbx
  PenWorkspace::Discover::RecentAppsCache *v15; // rcx
  HRESULT v16; // ebx
  unsigned int v17; // edx
  std::_Ref_count_base *v18; // rcx
  bool v19; // zf
  std::_Ref_count_base *v20; // rcx
  Microsoft::WRL::ComPtr<ITileInfo> tileInfo; // [rsp+30h] [rbp-20h] BYREF
  __int64 v22; // [rsp+38h] [rbp-18h]
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> v23; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  v22 = -2LL;
  v9 = item;
  *item = 0LL;
  std::shared_ptr<PenWorkspace::Discover::AppUsageData>::shared_ptr<PenWorkspace::Discover::AppUsageData>(&v23, app);
  if ( !PenWorkspace::Discover::RecentAppsCache::IsQualifiedDisplayItem(this, v10) )
  {
    Rep = app->_Rep;
    if ( Rep )
      std::_Ref_count_base::_Decref(Rep);
    return 2147500037LL;
  }
  tileInfo.ptr_ = 0LL;
  std::shared_ptr<PenWorkspace::Discover::AppUsageData>::shared_ptr<PenWorkspace::Discover::AppUsageData>(&v23, app);
  v14 = v13;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileInfo);
  v16 = PenWorkspace::Discover::RecentAppsCache::GetTileInfo(
          v15,
          v14,
          tileEnumerator,
          appResolver,
          &tileInfo.ptr_,
          (bool *)&item);
  if ( v16 < 0 )
  {
    v17 = 285;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v17,
      "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileInfo);
    v18 = app->_Rep;
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    return (unsigned int)v16;
  }
  v19 = (_BYTE)item == 0;
  item = (IDiscoverRecentItem **)tileInfo.ptr_;
  if ( v19 )
  {
    v16 = Microsoft::WRL::Details::MakeAndInitialize<PenWorkspace::Discover::WinRTRecentItem,IDiscoverRecentItem,ITileInfo *>(
            v9,
            (ITileInfo **)&item);
    if ( v16 < 0 )
    {
      v17 = 293;
      goto LABEL_7;
    }
  }
  else
  {
    v16 = Microsoft::WRL::Details::MakeAndInitialize<PenWorkspace::Discover::DesktopRecentItem,IDiscoverRecentItem,ITileInfo *>(
            v9,
            (ITileInfo **)&item);
    if ( v16 < 0 )
    {
      v17 = 289;
      goto LABEL_7;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileInfo);
  v20 = app->_Rep;
  if ( v20 )
    std::_Ref_count_base::_Decref(v20);
  return 0LL;
}
