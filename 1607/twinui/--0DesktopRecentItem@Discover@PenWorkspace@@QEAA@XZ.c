/*
 * XREFs of ??0DesktopRecentItem@Discover@PenWorkspace@@QEAA@XZ @ 0x180455BC0
 * Callers:
 *     ??$MakeAndInitialize@VDesktopRecentItem@Discover@PenWorkspace@@UIDiscoverRecentItem@@PEAUITileInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIDiscoverRecentItem@@$$QEAPEAUITileInfo@@@Z @ 0x180454E90 (--$MakeAndInitialize@VDesktopRecentItem@Discover@PenWorkspace@@UIDiscoverRecentItem@@PEAUITileIn.c)
 * Callees:
 *     ??0RecentItem@Discover@PenWorkspace@@QEAA@XZ @ 0x180455C2C (--0RecentItem@Discover@PenWorkspace@@QEAA@XZ.c)
 */

PenWorkspace::Discover::DesktopRecentItem *__fastcall PenWorkspace::Discover::DesktopRecentItem::DesktopRecentItem(
        PenWorkspace::Discover::DesktopRecentItem *this)
{
  PenWorkspace::Discover::RecentItem::RecentItem(this);
  *(_QWORD *)this = &PenWorkspace::Discover::DesktopRecentItem::`vftable'{for `Microsoft::WRL::FtmBase'};
  *((_QWORD *)this + 3) = &PenWorkspace::Discover::DesktopRecentItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDiscoverRecentItem,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  return this;
}
