/*
 * XREFs of ??1RecentItem@Discover@PenWorkspace@@UEAA@XZ @ 0x180455D20
 * Callers:
 *     ??_GDesktopRecentItem@Discover@PenWorkspace@@UEAAPEAXI@Z @ 0x180455E40 (--_GDesktopRecentItem@Discover@PenWorkspace@@UEAAPEAXI@Z.c)
 *     _PenWorkspace::Discover::DesktopRecentItem::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x180455EA9 (_PenWorkspace--Discover--DesktopRecentItem--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     ??_GRecentItem@Discover@PenWorkspace@@UEAAPEAXI@Z @ 0x180455F00 (--_GRecentItem@Discover@PenWorkspace@@UEAAPEAXI@Z.c)
 *     ??_GWinRTRecentItem@Discover@PenWorkspace@@UEAAPEAXI@Z @ 0x180455F40 (--_GWinRTRecentItem@Discover@PenWorkspace@@UEAAPEAXI@Z.c)
 *     _PenWorkspace::Discover::WinRTRecentItem::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x180455F9F (_PenWorkspace--Discover--WinRTRecentItem--_scalar_deleting_destructor__--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PenWorkspace::Discover::RecentItem::~RecentItem(PenWorkspace::Discover::RecentItem *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
  {
    *((_QWORD *)this + 5) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
