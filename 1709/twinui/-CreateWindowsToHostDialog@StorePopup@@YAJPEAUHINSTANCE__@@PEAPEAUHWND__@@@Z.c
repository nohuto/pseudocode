/*
 * XREFs of ?CreateWindowsToHostDialog@StorePopup@@YAJPEAUHINSTANCE__@@PEAPEAUHWND__@@@Z @ 0x18040E654
 * Callers:
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x18040EBAC (-ShowDialog@StorePopup@@YAJPEBGIIIAEAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall StorePopup::CreateWindowsToHostDialog(HINSTANCE__ *hModule, HWND__ **ownerWindow)
{
  const char *v4; // r9
  unsigned int v5; // edx
  int v7; // edi
  int v8; // esi
  HMONITOR v9; // rbx
  HWND WindowInBand; // rax
  tagWNDCLASSW wndclass; // [rsp+70h] [rbp-49h] BYREF
  tagMONITORINFO monitorInfo; // [rsp+C0h] [rbp+7h] BYREF
  void *retaddr; // [rsp+118h] [rbp+5Fh]

  *ownerWindow = 0LL;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)&thereCanOnlyEverBeOne, 0, 1) )
  {
    memset_0(&wndclass, 0, sizeof(wndclass));
    wndclass.lpfnWndProc = (__int64 (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64))DefWindowProcW;
    wndclass.hInstance = hModule;
    wndclass.lpszClassName = L"LMHostWindow";
    if ( !RegisterClassW(&wndclass) )
    {
      v5 = 23;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               v5,
               "shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
               v4);
    }
  }
  v7 = 0;
  v8 = 0;
  v9 = MonitorFromPoint(0LL, 1u);
  if ( v9 )
  {
    monitorInfo.cbSize = 40;
    memset_0(&monitorInfo.rcMonitor, 0, 0x24uLL);
    if ( GetMonitorInfoW(v9, &monitorInfo) )
    {
      v8 = monitorInfo.rcMonitor.left + (monitorInfo.rcMonitor.right - monitorInfo.rcMonitor.left) / 2;
      v7 = monitorInfo.rcMonitor.top + (monitorInfo.rcMonitor.bottom - monitorInfo.rcMonitor.top) / 2;
    }
  }
  WindowInBand = (HWND)CreateWindowInBand(
                         0LL,
                         L"LMHostWindow",
                         0LL,
                         0x80000000LL,
                         v8,
                         v7,
                         0,
                         0,
                         0LL,
                         0LL,
                         hModule,
                         0LL,
                         3);
  *ownerWindow = WindowInBand;
  if ( !WindowInBand )
  {
    v5 = 44;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v5,
             "shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
             v4);
  }
  ShowWindow(WindowInBand, 1);
  return 0LL;
}
