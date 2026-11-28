/*
 * XREFs of ?CreateCoverWindow@TabletModeCoverWindow@@AEAAJXZ @ 0x180054EB8
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeCoverWindow@@QEAAJPEAUIUnknown@@@Z @ 0x180054FD0 (-RuntimeClassInitialize@TabletModeCoverWindow@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?TrackCoverWindow@TabletModeController@@UEAAXPEAUHWND__@@H@Z @ 0x180073DA0 (-TrackCoverWindow@TabletModeController@@UEAAXPEAUHWND__@@H@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

HRESULT __fastcall TabletModeCoverWindow::CreateCoverWindow(TabletModeCoverWindow *this)
{
  HWND__ *hwnd; // rcx
  ITabletModeControllerPriv *ptr; // rcx
  HWND__ *v4; // rdx
  void (__fastcall *TrackCoverWindow)(ITabletModeControllerPriv *, HWND__ *, int); // rax
  tagWNDCLASSW windowClass; // [rsp+60h] [rbp-58h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  memset_0(&windowClass, 0, sizeof(windowClass));
  windowClass.cbWndExtra = 8;
  windowClass.lpfnWndProc = (__int64 (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64))CWRLImpWndProc<TabletModeCoverWindow>::s_WndProcBase;
  windowClass.hInstance = (HINSTANCE__ *)&LInf;
  windowClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  windowClass.lpszClassName = L"TabletModeCoverWindow";
  RegisterClassW(&windowClass);
  CreateWindowExW(0x8200080u, L"TabletModeCoverWindow", 0LL, 0x80000000, 0, 0, 0, 0, 0LL, 0LL, (HINSTANCE)&LInf, this);
  hwnd = this->_hwnd;
  if ( !hwnd )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x114u,
             "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp");
  SetPropW(hwnd, L"NonRudeHWND", HANDLE_FLAG_INHERIT);
  ptr = this->m_tabletModeController.ptr_;
  v4 = this->_hwnd;
  TrackCoverWindow = ptr->TrackCoverWindow;
  if ( (char *)TrackCoverWindow == (char *)TabletModeController::TrackCoverWindow )
    TabletModeController::TrackCoverWindow((TabletModeController *)ptr, v4, 1);
  else
    TrackCoverWindow(ptr, v4, 1);
  return 0;
}
