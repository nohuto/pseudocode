/*
 * XREFs of ??$MakeAndInitialize@VDesktopRecentItem@Discover@PenWorkspace@@UIDiscoverRecentItem@@PEAUITileInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIDiscoverRecentItem@@$$QEAPEAUITileInfo@@@Z @ 0x180454E90
 * Callers:
 *     ?CreateRecentItem@RecentAppsCache@Discover@PenWorkspace@@AEAAJV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@PEAUIVisualElementEnumerator@@PEAUIApplicationResolver@@PEAPEAUIDiscoverRecentItem@@@Z @ 0x18045619C (-CreateRecentItem@RecentAppsCache@Discover@PenWorkspace@@AEAAJV-$shared_ptr@UAppUsageData@Discov.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0DesktopRecentItem@Discover@PenWorkspace@@QEAA@XZ @ 0x180455BC0 (--0DesktopRecentItem@Discover@PenWorkspace@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@DesktopRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x18045964C (-RuntimeClassInitialize@DesktopRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PenWorkspace::Discover::DesktopRecentItem,IDiscoverRecentItem,ITileInfo *>(
        _QWORD *a1,
        struct ITileInfo **a2)
{
  PenWorkspace::Discover::DesktopRecentItem *v4; // rbx
  void *v5; // rax
  int v6; // edi
  void *v8; // [rsp+40h] [rbp+8h] BYREF
  PenWorkspace::Discover::DesktopRecentItem *v9; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v5;
  if ( v5 )
  {
    v4 = (PenWorkspace::Discover::DesktopRecentItem *)PenWorkspace::Discover::DesktopRecentItem::DesktopRecentItem((PenWorkspace::Discover::DesktopRecentItem *)v5);
    v9 = v4;
    v8 = 0LL;
    v6 = PenWorkspace::Discover::DesktopRecentItem::RuntimeClassInitialize(v4, *a2);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(PenWorkspace::Discover::DesktopRecentItem *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_dd910131_9c55_48a4_8fa7_f00d062b10f2,
             a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v8);
  if ( v4 )
    (*(void (__fastcall **)(PenWorkspace::Discover::DesktopRecentItem *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v6;
}
