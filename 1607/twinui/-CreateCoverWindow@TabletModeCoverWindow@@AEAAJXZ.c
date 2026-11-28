/*
 * XREFs of ?CreateCoverWindow@TabletModeCoverWindow@@AEAAJXZ @ 0x180066E08
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeCoverWindow@@QEAAJPEAUIUnknown@@@Z @ 0x180067164 (-RuntimeClassInitialize@TabletModeCoverWindow@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?TrackCoverWindow@TabletModeController@@UEAAXPEAUHWND__@@H@Z @ 0x180107590 (-TrackCoverWindow@TabletModeController@@UEAAXPEAUHWND__@@H@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeCoverWindow::CreateCoverWindow(TabletModeCoverWindow *this)
{
  const char *v2; // r9
  HWND v3; // rcx
  TabletModeController *v4; // rcx
  HWND v5; // rdx
  void (__fastcall *v6)(TabletModeController *__hidden, HWND, int); // rax
  WNDCLASSW WndClass; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.cbWndExtra = 8;
  WndClass.lpfnWndProc = (WNDPROC)CWRLImpWndProc<TabletModeCoverWindow>::s_WndProcBase;
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.lpszClassName = L"TabletModeCoverWindow";
  RegisterClassW(&WndClass);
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
    (HINSTANCE)&_ImageBase,
    this);
  v3 = (HWND)*((_QWORD *)this + 11);
  if ( !v3 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x114,
             (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
             v2);
  SetPropW(v3, L"NonRudeHWND", HANDLE_FLAG_INHERIT);
  v4 = (TabletModeController *)*((_QWORD *)this + 22);
  v5 = (HWND)*((_QWORD *)this + 11);
  v6 = *(void (__fastcall **)(TabletModeController *__hidden, HWND, int))(*(_QWORD *)v4 + 24LL);
  if ( v6 == TabletModeController::TrackCoverWindow )
    TabletModeController::TrackCoverWindow(v4, v5, 1);
  else
    v6(v4, v5, 1);
  return 0LL;
}
