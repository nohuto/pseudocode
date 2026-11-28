/*
 * XREFs of ??$MakeAndInitialize@VWinRTRecentItem@Discover@PenWorkspace@@UIDiscoverRecentItem@@PEAUITileInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIDiscoverRecentItem@@$$QEAPEAUITileInfo@@@Z @ 0x18036E5A8
 * Callers:
 *     ?CreateRecentItem@RecentAppsCache@Discover@PenWorkspace@@AEAAJV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@PEAUIVisualElementEnumerator@@PEAUIApplicationResolver@@PEAPEAUIDiscoverRecentItem@@@Z @ 0x18036F884 (-CreateRecentItem@RecentAppsCache@Discover@PenWorkspace@@AEAAJV-$shared_ptr@UAppUsageData@Discov.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0WinRTRecentItem@Discover@PenWorkspace@@QEAA@XZ @ 0x18036F3FC (--0WinRTRecentItem@Discover@PenWorkspace@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@WinRTRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x180373930 (-RuntimeClassInitialize@WinRTRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PenWorkspace::Discover::WinRTRecentItem,IDiscoverRecentItem,ITileInfo *>(
        IDiscoverRecentItem **ppvObject,
        ITileInfo **arg1)
{
  PenWorkspace::Discover::WinRTRecentItem *v4; // rbx
  PenWorkspace::Discover::WinRTRecentItem *v5; // rax
  int v6; // edi
  PenWorkspace::Discover::WinRTRecentItem *v7; // rax

  *ppvObject = 0LL;
  v4 = 0LL;
  v5 = (PenWorkspace::Discover::WinRTRecentItem *)operator new(0x78uLL, &std::nothrow);
  if ( v5 )
  {
    PenWorkspace::Discover::WinRTRecentItem::WinRTRecentItem(v5);
    v4 = v7;
    v6 = PenWorkspace::Discover::WinRTRecentItem::RuntimeClassInitialize(v7, *arg1);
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
