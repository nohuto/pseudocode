/*
 * XREFs of ?CreateDummyWindow@@YAPEAUHWND__@@XZ @ 0x1804DA694
 * Callers:
 *     ?_ExecSimpleDialogThreadProc@@YAKPEAX@Z @ 0x1804DA8C0 (-_ExecSimpleDialogThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

HWND CreateDummyWindow(void)
{
  __int64 v0; // rbx
  HMONITOR v1; // rdi
  HWND hwnd; // [rsp+60h] [rbp+7h] BYREF
  LPARAM lParam; // [rsp+68h] [rbp+Fh] BYREF
  DWORD CurrentProcessId; // [rsp+70h] [rbp+17h]
  tagMONITORINFO mi; // [rsp+78h] [rbp+1Fh] BYREF

  v0 = 0LL;
  hwnd = 0LL;
  lParam = (LPARAM)&hwnd;
  CurrentProcessId = GetCurrentProcessId();
  EnumWindows((WNDENUMPROC)lambda_f2e016d723ae6068e1565b4cc419ac48_::_lambda_invoker_cdecl_, (LPARAM)&lParam);
  if ( hwnd )
  {
    v1 = MonitorFromWindow(hwnd, 0);
    if ( v1 )
    {
      mi.cbSize = 40;
      memset_0(&mi.rcMonitor, 0, 0x24uLL);
      if ( GetMonitorInfoW(v1, &mi) )
        return CreateWindowExW(
                 0,
                 L"static",
                 0LL,
                 0,
                 (mi.rcWork.left + mi.rcWork.right) / 2,
                 (mi.rcWork.top + mi.rcWork.bottom) / 2,
                 0,
                 0,
                 0LL,
                 0LL,
                 0LL,
                 0LL);
    }
  }
  return (HWND)v0;
}
