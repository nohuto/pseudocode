/*
 * XREFs of ??$MakeAndInitialize@VRecentAppsCache@Discover@PenWorkspace@@V123@@Details@WRL@Microsoft@@YAJPEAPEAVRecentAppsCache@Discover@PenWorkspace@@@Z @ 0x1800C96CC
 * Callers:
 *     ??$MakeAndInitialize@VPenWorkspaceDiscoverBroker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVPenWorkspaceDiscoverBroker@@@Z @ 0x1800BA248 (--$MakeAndInitialize@VPenWorkspaceDiscoverBroker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVPenWorksp.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RuntimeClassInitialize@RecentAppsCache@Discover@PenWorkspace@@QEAAJXZ @ 0x18006A1F8 (-RuntimeClassInitialize@RecentAppsCache@Discover@PenWorkspace@@QEAAJXZ.c)
 *     ??0RecentAppsCache@Discover@PenWorkspace@@QEAA@XZ @ 0x18006A2D0 (--0RecentAppsCache@Discover@PenWorkspace@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PenWorkspace::Discover::RecentAppsCache,PenWorkspace::Discover::RecentAppsCache>(
        PenWorkspace::Discover::RecentAppsCache **ppvObject)
{
  PenWorkspace::Discover::RecentAppsCache *v2; // rax
  PenWorkspace::Discover::RecentAppsCache *v3; // rax
  PenWorkspace::Discover::RecentAppsCache *v4; // rdi
  int v5; // ebx
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> object; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<PenWorkspace::Discover::RecentAppsCache> allocator; // [rsp+58h] [rbp+10h]
  void *buffer; // [rsp+60h] [rbp+18h]
  PenWorkspace::Discover::RecentAppsCache *v10; // [rsp+68h] [rbp+20h]

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v2 = (PenWorkspace::Discover::RecentAppsCache *)operator new(0xE0uLL, &std::nothrow);
  allocator.buffer_ = v2;
  buffer = v2;
  if ( v2 )
  {
    v10 = v2;
    PenWorkspace::Discover::RecentAppsCache::RecentAppsCache(v2);
    v4 = v3;
    object.ptr_ = v3;
    allocator.buffer_ = 0LL;
    v5 = PenWorkspace::Discover::RecentAppsCache::RuntimeClassInitialize(v3);
    if ( v5 >= 0 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&object);
      *ppvObject = v4;
      v5 = 0;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&object);
  return (unsigned int)v5;
}
