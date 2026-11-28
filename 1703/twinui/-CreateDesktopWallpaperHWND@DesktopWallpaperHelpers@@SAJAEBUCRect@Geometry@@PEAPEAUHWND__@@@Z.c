/*
 * XREFs of ?CreateDesktopWallpaperHWND@DesktopWallpaperHelpers@@SAJAEBUCRect@Geometry@@PEAPEAUHWND__@@@Z @ 0x1804D50F4
 * Callers:
 *     ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z @ 0x180260A18 (-SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1804D52E0 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DesktopWallpaperHelpers::CreateDesktopWallpaperHWND(const Geometry::CRect *rc, HWND__ **phwnd)
{
  unsigned int Error; // ebx
  unsigned int v5; // edx
  const char *v6; // r8
  HWND__ *Window; // rax
  HRESULT v9; // eax
  const char *v10; // r9
  tagWINDOWCOMPOSITIONATTRIBDATA wcadCloak; // [rsp+60h] [rbp-39h] BYREF
  tagWNDCLASSEXW wc; // [rsp+80h] [rbp-19h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]
  int fCloak; // [rsp+108h] [rbp+6Fh] BYREF
  HWND__ *hwndResult; // [rsp+110h] [rbp+77h]

  *phwnd = 0LL;
  memset_0(&wc, 0, sizeof(wc));
  wc.lpfnWndProc = (__int64 (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64))DefWindowProcW;
  wc.cbSize = 80;
  wc.style = 0x4000;
  wc.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  wc.hCursor = 0LL;
  wc.hbrBackground = 0LL;
  wc.lpszClassName = L"DesktopWallpaperManager";
  if ( RegisterClassExW(&wc) )
  {
    Error = 0;
    goto LABEL_3;
  }
  Error = ResultFromKnownLastError();
  if ( (int)(Error + 0x80000000) < 0 )
  {
LABEL_3:
    if ( Error != -2147023486 )
      goto LABEL_10;
    goto LABEL_4;
  }
  if ( Error != -2147023486 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1Du,
      "onecoreuap\\shell\\lib\\desktopwallpaperhelpers\\desktopwallpaperhelpers.cpp",
      Error);
    return Error;
  }
LABEL_4:
  if ( FindWindowW(L"DesktopWallpaperManager", 0LL) )
  {
    wil::details::in1diag3::FailFast_Hr(retaddr, v5, v6, -2147418113);
    __debugbreak();
  }
LABEL_10:
  Window = CreateWindowExW(
             0x280080u,
             L"DesktopWallpaperManager",
             0LL,
             0x80880000,
             rc->left,
             rc->top,
             rc->right - rc->left,
             rc->bottom - rc->top,
             0LL,
             0LL,
             (HINSTANCE)&CLSID_OpenControlPanel,
             0LL);
  hwndResult = Window;
  if ( !Window )
  {
    v9 = ResultFromKnownLastError();
    Error = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x33u,
        "onecoreuap\\shell\\lib\\desktopwallpaperhelpers\\desktopwallpaperhelpers.cpp",
        v9);
      return Error;
    }
    Window = hwndResult;
  }
  fCloak = 1;
  wcadCloak.pvData = &fCloak;
  wcadCloak.Attrib = WCA_CLOAK;
  wcadCloak.cbData = 4;
  if ( !(unsigned int)SetWindowCompositionAttribute(Window, &wcadCloak) )
  {
    Error = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              0x3Eu,
              "onecoreuap\\shell\\lib\\desktopwallpaperhelpers\\desktopwallpaperhelpers.cpp",
              v10);
    DestroyWindow(hwndResult);
    return Error;
  }
  ShowWindow(hwndResult, 4);
  *phwnd = hwndResult;
  return 0LL;
}
