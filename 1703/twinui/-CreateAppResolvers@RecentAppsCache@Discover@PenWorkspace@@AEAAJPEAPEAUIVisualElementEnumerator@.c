/*
 * XREFs of ?CreateAppResolvers@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIVisualElementEnumerator@@PEAPEAUIApplicationResolver@@@Z @ 0x18036F7B4
 * Callers:
 *     ?GetMRUApps@RecentAppsCache@Discover@PenWorkspace@@QEAAJHAEAV?$vector@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@@std@@@std@@@Z @ 0x18036FB4C (-GetMRUApps@RecentAppsCache@Discover@PenWorkspace@@QEAAJHAEAV-$vector@V-$ComPtr@UIDiscoverRecent.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x1804CFDA8 (-TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::CreateAppResolvers(
        PenWorkspace::Discover::RecentAppsCache *this,
        IVisualElementEnumerator **tileEnumerator,
        LPVOID *appResolver)
{
  TDLProviderFlags v5; // ecx
  int Instance; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITileDataLayerProvider> provider; // [rsp+68h] [rbp+20h] BYREF

  provider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&provider);
  Instance = TileDataLayerProvider_CreateInstance(v5, &provider.ptr_);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    Instance = provider.ptr_->GetVisualElementEnumerator(provider.ptr_, tileEnumerator);
    v7 = Instance;
    if ( Instance >= 0 )
    {
      Instance = CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   3u,
                   &GUID_de25675a_72de_44b4_9373_05170450c140,
                   appResolver);
      v7 = Instance;
      if ( Instance >= 0 )
      {
        v7 = 0;
        goto LABEL_9;
      }
      v8 = 241;
    }
    else
    {
      v8 = 239;
    }
  }
  else
  {
    v8 = 238;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
    Instance);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&provider);
  return v7;
}
