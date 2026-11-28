/*
 * XREFs of ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x18001EF88
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x18001F308 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804B0120 (-_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804B082C (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ?_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z @ 0x18001EAB0 (-_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_SwapParents@CDesktopBrowser@@IEAAXPEAUHWND__@@0@Z @ 0x18001ED18 (-_SwapParents@CDesktopBrowser@@IEAAXPEAUHWND__@@0@Z.c)
 *     ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z @ 0x18001EDD4 (-_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ @ 0x18001F3D8 (-_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ.c)
 *     ?CaptureWindow@CWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z @ 0x18001FAC0 (-CaptureWindow@CWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z.c)
 *     ?IsHighContrast@@YAHXZ @ 0x18008B520 (-IsHighContrast@@YAHXZ.c)
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x1800CCEC8 (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopBrowser::_PrepareDesktopForAnimation(HWND *this, char a2)
{
  int v4; // edi
  __int64 v5; // r8
  CWallpaperWindow *v6; // rcx
  int (*v7)(CWallpaperWindow *__hidden, struct IAnimatedWallpaper *, unsigned __int8); // rax
  int v8; // eax
  int v9; // eax
  HWND v10; // rax
  HWND v11; // rax
  HWND v12; // rcx
  int v14; // eax
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  v4 = CDesktopBrowser::_EnsureRaisedDesktop((CDesktopBrowser *)this);
  if ( v4 >= 0 )
  {
    if ( a2 )
    {
      v4 = CDesktopBrowser::_EnableTransparentRaisedDesktop((CDesktopBrowser *)this, 1);
      if ( v4 < 0
        || ((v6 = (CWallpaperWindow *)this[119],
             LOBYTE(v5) = -1,
             v7 = *(int (**)(CWallpaperWindow *__hidden, struct IAnimatedWallpaper *, unsigned __int8))(*(_QWORD *)v6 + 32LL),
             v7 != CWallpaperWindow::CaptureWindow)
          ? (v8 = ((__int64 (__fastcall *)(CWallpaperWindow *, _QWORD, __int64))v7)(v6, 0LL, v5))
          : (v8 = CWallpaperWindow::CaptureWindow(v6, 0LL, 0xFFu)),
            (v4 = v8, v8 < 0)
         || (v9 = IsHighContrast(),
             v4 = CDesktopBrowser::_EnableTransparentView((CDesktopBrowser *)this, v9 == 0),
             v4 < 0)) )
      {
        CDesktopBrowser::_EnableTransparentRaisedDesktop((CDesktopBrowser *)this, 0);
        CDesktopBrowser::_EnableTransparentView((CDesktopBrowser *)this, 0);
      }
      else
      {
        v10 = (HWND)(*(__int64 (__fastcall **)(HWND))(*(_QWORD *)this[119] + 24LL))(this[119]);
        ShowWindow(v10, 8);
        if ( *((_BYTE *)this + 252) )
          goto LABEL_15;
        CDesktopBrowser::_SwapParents(this, this[18], this[32]);
        GetWindowRect(this[18], &Rect);
        SetWindowPos(this[32], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x214u);
        ShowWindow(this[32], 8);
        v11 = (HWND)(*(__int64 (__fastcall **)(HWND))(*(_QWORD *)this[119] + 24LL))(this[119]);
        ShowWindow(v11, 8);
        CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility((CDesktopBrowser *)this);
      }
    }
    else
    {
      v4 = CDesktopBrowser::_EnableTransparentRaisedDesktop((CDesktopBrowser *)this, 0);
      if ( v4 >= 0 )
      {
        v14 = IsHighContrast();
        v4 = CDesktopBrowser::_EnableTransparentView((CDesktopBrowser *)this, v14 == 0);
      }
    }
    if ( !*((_BYTE *)this + 252) && (!*((_DWORD *)this + 240) || !*((_BYTE *)this + 316)) )
    {
      v12 = this[18];
LABEL_13:
      RedrawWindow(v12, 0LL, 0LL, 0x18Du);
      return (unsigned int)v4;
    }
LABEL_15:
    v12 = this[32];
    goto LABEL_13;
  }
  return (unsigned int)v4;
}
