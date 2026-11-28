/*
 * XREFs of ?CreateAppResolvers@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIVisualElementEnumerator@@PEAPEAUIApplicationResolver@@@Z @ 0x180456060
 * Callers:
 *     ?GetMRUApps@RecentAppsCache@Discover@PenWorkspace@@QEAAJHAEAV?$vector@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@@std@@@std@@@Z @ 0x18045636C (-GetMRUApps@RecentAppsCache@Discover@PenWorkspace@@QEAAJHAEAV-$vector@V-$ComPtr@UIDiscoverRecent.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VTileDataLayerProvider@OneCoreDataHelpers@@UITileDataLayerProvider@@AEAW4TDLProviderFlags@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerProvider@@AEAW4TDLProviderFlags@@@Z @ 0x180193AB8 (--$MakeAndInitialize@VTileDataLayerProvider@OneCoreDataHelpers@@UITileDataLayerProvider@@AEAW4TD.c)
 *     ?InternalRelease@?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x18019E948 (-InternalRelease@-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::CreateAppResolvers(
        PenWorkspace::Discover::RecentAppsCache *this,
        struct IVisualElementEnumerator **a2,
        LPVOID *a3)
{
  __int64 v5; // rbx
  int v6; // eax
  int v7; // edi
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  HRESULT Instance; // eax
  __int64 v12[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  PenWorkspace::Discover::RecentAppsCache *v14; // [rsp+60h] [rbp+20h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF

  v14 = this;
  v12[1] = -2LL;
  v12[0] = 0LL;
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(v12);
  LODWORD(v14) = 0;
  v5 = 0LL;
  v12[0] = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(&v15);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<OneCoreDataHelpers::TileDataLayerProvider,ITileDataLayerProvider,enum TDLProviderFlags &>(
         &v15,
         &v14);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v5 = v15;
    v15 = 0LL;
    v12[0] = v5;
    Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(&v15);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x141,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\onecoredatahelpers.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(&v15);
  }
  if ( v7 >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(__int64, struct IVisualElementEnumerator **))(*(_QWORD *)v5 + 24LL))(v5, a2);
    v7 = Instance;
    if ( Instance >= 0 )
    {
      Instance = CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   3u,
                   &GUID_de25675a_72de_44b4_9373_05170450c140,
                   a3);
      v7 = Instance;
      if ( Instance >= 0 )
      {
        v7 = 0;
        goto LABEL_13;
      }
      v9 = 211LL;
    }
    else
    {
      v9 = 209LL;
    }
    v8 = (unsigned int)Instance;
  }
  else
  {
    v8 = (unsigned int)v7;
    v9 = 208LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
    (const char *)v8);
LABEL_13:
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(v12);
  return (unsigned int)v7;
}
