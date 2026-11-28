/*
 * XREFs of ?_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ @ 0x18023A574
 * Callers:
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800DCEF0 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 * Callees:
 *     SHChangeNotifyRegister @ 0x180051340 (SHChangeNotifyRegister.c)
 *     SHFusionCreateWindowEx @ 0x1800C51C4 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

__int64 __fastcall CExplorerBrowser::_EnsureNavigationWindow(HWND *this)
{
  HWND Window; // rax
  HWND v3; // rcx
  HWND v4; // rcx
  SHChangeNotifyEntry pshcne; // [rsp+60h] [rbp-78h] BYREF
  WNDCLASSW WndClass; // [rsp+70h] [rbp-68h] BYREF

  if ( !this[56] && !*((_DWORD *)this + 123) )
  {
    WndClass.style = 0;
    memset_0(&WndClass.lpfnWndProc, 0, 0x40uLL);
    WndClass.cbWndExtra = 8;
    WndClass.lpfnWndProc = (WNDPROC)CExplorerBrowser::s_NavigationWndProc;
    WndClass.hInstance = g_hinst;
    WndClass.hbrBackground = (HBRUSH)2;
    WndClass.lpszClassName = L"ExplorerBrowserNavigation";
    RegisterClassW(&WndClass);
    Window = SHFusionCreateWindowEx(
               0x80u,
               L"ExplorerBrowserNavigation",
               L"ExplorerBrowserNavigation",
               0x80000000,
               0,
               0,
               0,
               0,
               0LL,
               0LL,
               0LL,
               this);
    v3 = this[151];
    this[56] = Window;
    if ( v3 )
    {
      if ( Window )
      {
        *((_QWORD *)v3 + 13) = Window;
        *((_DWORD *)v3 + 28) = 1025;
        if ( *((_DWORD *)v3 + 23) )
        {
          *((_DWORD *)v3 + 23) = 0;
          PostMessageW(Window, 0x401u, 0LL, 0LL);
        }
      }
    }
    v4 = this[56];
    if ( v4 )
    {
      pshcne.pidl = 0LL;
      pshcne.fRecursive = 1;
      *((_DWORD *)this + 2) = SHChangeNotifyRegister(v4, 32771, 20692, 0x410u, 1, &pshcne);
    }
  }
  return this[56] == 0LL ? 0x80004005 : 0;
}
