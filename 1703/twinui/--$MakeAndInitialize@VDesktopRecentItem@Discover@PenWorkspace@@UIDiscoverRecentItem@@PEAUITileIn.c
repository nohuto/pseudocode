/*
 * XREFs of ??$MakeAndInitialize@VDesktopRecentItem@Discover@PenWorkspace@@UIDiscoverRecentItem@@PEAUITileInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIDiscoverRecentItem@@$$QEAPEAUITileInfo@@@Z @ 0x18036E4E4
 * Callers:
 *     ?CreateRecentItem@RecentAppsCache@Discover@PenWorkspace@@AEAAJV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@PEAUIVisualElementEnumerator@@PEAUIApplicationResolver@@PEAPEAUIDiscoverRecentItem@@@Z @ 0x18036F884 (-CreateRecentItem@RecentAppsCache@Discover@PenWorkspace@@AEAAJV-$shared_ptr@UAppUsageData@Discov.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0DesktopRecentItem@Discover@PenWorkspace@@QEAA@XZ @ 0x18036F2EC (--0DesktopRecentItem@Discover@PenWorkspace@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@DesktopRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x180373748 (-RuntimeClassInitialize@DesktopRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PenWorkspace::Discover::DesktopRecentItem,IDiscoverRecentItem,ITileInfo *>(
        IDiscoverRecentItem **ppvObject,
        ITileInfo **arg1)
{
  PenWorkspace::Discover::DesktopRecentItem *v4; // rbx
  PenWorkspace::Discover::DesktopRecentItem *v5; // rax
  int v6; // edi
  PenWorkspace::Discover::DesktopRecentItem *v7; // rax

  *ppvObject = 0LL;
  v4 = 0LL;
  v5 = (PenWorkspace::Discover::DesktopRecentItem *)operator new(0x90uLL, &std::nothrow);
  if ( v5 )
  {
    PenWorkspace::Discover::DesktopRecentItem::DesktopRecentItem(v5);
    v4 = v7;
    v6 = PenWorkspace::Discover::DesktopRecentItem::RuntimeClassInitialize(v7, *arg1);
    if ( v6 >= 0 )
      v6 = v4->QueryInterface(v4, &GUID_dd910131_9c55_48a4_8fa7_f00d062b10f2, (void **)ppvObject);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
    v4->Release(v4);
  return (unsigned int)v6;
}
