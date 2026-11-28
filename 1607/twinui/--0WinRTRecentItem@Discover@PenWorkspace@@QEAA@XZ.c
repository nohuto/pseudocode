/*
 * XREFs of ??0WinRTRecentItem@Discover@PenWorkspace@@QEAA@XZ @ 0x180455C98
 * Callers:
 *     ??$MakeAndInitialize@VWinRTRecentItem@Discover@PenWorkspace@@UIDiscoverRecentItem@@PEAUITileInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIDiscoverRecentItem@@$$QEAPEAUITileInfo@@@Z @ 0x180454F6C (--$MakeAndInitialize@VWinRTRecentItem@Discover@PenWorkspace@@UIDiscoverRecentItem@@PEAUITileInfo.c)
 * Callees:
 *     ??0RecentItem@Discover@PenWorkspace@@QEAA@XZ @ 0x180455C2C (--0RecentItem@Discover@PenWorkspace@@QEAA@XZ.c)
 */

PenWorkspace::Discover::WinRTRecentItem *__fastcall PenWorkspace::Discover::WinRTRecentItem::WinRTRecentItem(
        PenWorkspace::Discover::WinRTRecentItem *this)
{
  PenWorkspace::Discover::RecentItem::RecentItem(this);
  *(_QWORD *)this = &PenWorkspace::Discover::WinRTRecentItem::`vftable'{for `Microsoft::WRL::FtmBase'};
  *((_QWORD *)this + 3) = &PenWorkspace::Discover::WinRTRecentItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDiscoverRecentItem,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  return this;
}
