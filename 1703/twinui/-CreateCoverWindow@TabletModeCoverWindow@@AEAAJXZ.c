/*
 * XREFs of ?CreateCoverWindow@TabletModeCoverWindow@@AEAAJXZ @ 0x18007C060
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeCoverWindow@@QEAAJPEAUIUnknown@@@Z @ 0x18007BF30 (-RuntimeClassInitialize@TabletModeCoverWindow@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?TrackCoverWindow@TabletModeController@@UEAAXPEAUHWND__@@H@Z @ 0x18007DA40 (-TrackCoverWindow@TabletModeController@@UEAAXPEAUHWND__@@H@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall TabletModeCoverWindow::CreateCoverWindow(TabletModeCoverWindow *this)
{
  const char *v2; // r9
  HWND__ *hwnd; // rcx
  ITabletModeControllerPriv *ptr; // rcx
  HWND__ *v5; // rdx
  void (__fastcall *TrackCoverWindow)(ITabletModeControllerPriv *, HWND__ *, int); // rax
  tagWNDCLASSW windowClass; // [rsp+60h] [rbp-58h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  memset_0(&windowClass, 0, sizeof(windowClass));
  windowClass.cbWndExtra = 8;
  windowClass.lpfnWndProc = (__int64 (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64))CWRLImpWndProc<TabletModeCoverWindow>::s_WndProcBase;
  windowClass.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  windowClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  windowClass.lpszClassName = L"TabletModeCoverWindow";
  RegisterClassW(&windowClass);
  CreateWindowExW(
    0x8200080u,
    L"TabletModeCoverWindow",
    0LL,
    0x80000000,
    0,
    0,
    0,
    0,
    0LL,
    0LL,
    (HINSTANCE)&CLSID_OpenControlPanel,
    this);
  hwnd = this->_hwnd;
  if ( !hwnd )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x114u,
             "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
             v2);
  SetPropW(hwnd, L"NonRudeHWND", HANDLE_FLAG_INHERIT);
  ptr = this->m_tabletModeController.ptr_;
  v5 = this->_hwnd;
  TrackCoverWindow = ptr->TrackCoverWindow;
  if ( (char *)TrackCoverWindow == (char *)TabletModeController::TrackCoverWindow )
    TabletModeController::TrackCoverWindow((TabletModeController *)ptr, v5, 1);
  else
    TrackCoverWindow(ptr, v5, 1);
  return 0;
}
