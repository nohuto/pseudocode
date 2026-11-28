/*
 * XREFs of ?CreateDesktopWallpaperHWND@DesktopWallpaperHelpers@@SAJAEBUCRect@Geometry@@PEAPEAUHWND__@@@Z @ 0x180043500
 * Callers:
 *     ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z @ 0x1800519BC (-SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18059E58C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DesktopWallpaperHelpers::CreateDesktopWallpaperHWND(const struct Geometry::CRect *a1, HWND *a2)
{
  HWND Window; // rax
  const char *v5; // r9
  int Error; // eax
  unsigned int LastError; // ebx
  __int64 v9; // rdx
  void *v10; // rdx
  unsigned int v11; // r8d
  int X; // [rsp+20h] [rbp-79h]
  int v13; // [rsp+60h] [rbp-39h] BYREF
  int *v14; // [rsp+68h] [rbp-31h]
  int v15; // [rsp+70h] [rbp-29h]
  WNDCLASSEXW v16; // [rsp+80h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  int v18; // [rsp+108h] [rbp+6Fh] BYREF
  HWND hWnd; // [rsp+110h] [rbp+77h]

  *a2 = 0LL;
  memset_0(&v16, 0, sizeof(v16));
  v16.lpfnWndProc = (WNDPROC)DefWindowProcW;
  v16.cbSize = 80;
  v16.style = 0x4000;
  v16.hInstance = (HINSTANCE)&_ImageBase;
  v16.hCursor = 0LL;
  v16.hbrBackground = 0LL;
  v16.lpszClassName = L"DesktopWallpaperManager";
  if ( !RegisterClassExW(&v16) )
  {
    Error = ResultFromKnownLastError();
    LastError = Error;
    if ( Error < 0 )
    {
      if ( Error != -2147023486 )
      {
        v9 = 26LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (unsigned int)"shell\\lib\\desktopwallpaperhelpers\\desktopwallpaperhelpers.cpp",
          (const char *)(unsigned int)Error,
          X);
        return LastError;
      }
      if ( FindWindowW(L"DesktopWallpaperManager", 0LL) )
      {
        wil::details::in1diag3::FailFast_Hr(retaddr, v10, v11, (const char *)0x8000FFFFLL, X);
        __debugbreak();
      }
    }
  }
  Window = CreateWindowExW(
             0x280080u,
             L"DesktopWallpaperManager",
             0LL,
             0x80880000,
             *(_DWORD *)a1,
             *((_DWORD *)a1 + 1),
             *((_DWORD *)a1 + 2) - *(_DWORD *)a1,
             *((_DWORD *)a1 + 3) - *((_DWORD *)a1 + 1),
             0LL,
             0LL,
             (HINSTANCE)&_ImageBase,
             0LL);
  hWnd = Window;
  if ( !Window )
  {
    Error = ResultFromKnownLastError();
    LastError = Error;
    if ( Error < 0 )
    {
      v9 = 46LL;
      goto LABEL_9;
    }
    Window = hWnd;
  }
  v18 = 1;
  v14 = &v18;
  v13 = 17;
  v15 = 4;
  if ( (unsigned int)SetWindowCompositionAttribute(Window, &v13) )
  {
    ShowWindow(hWnd, 4);
    *a2 = hWnd;
    return 0LL;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x36,
                (unsigned int)"shell\\lib\\desktopwallpaperhelpers\\desktopwallpaperhelpers.cpp",
                v5);
  DestroyWindow(hWnd);
  return LastError;
}
