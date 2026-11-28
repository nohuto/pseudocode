/*
 * XREFs of ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180044074
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x18004474C (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804A8664 (-_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804A8F1C (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ?_SwapParents@CDesktopBrowser@@IEAAXPEAUHWND__@@0@Z @ 0x180043FB8 (-_SwapParents@CDesktopBrowser@@IEAAXPEAUHWND__@@0@Z.c)
 *     ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z @ 0x180044428 (-_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z @ 0x180044588 (-_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ @ 0x18004481C (-_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ.c)
 *     ?CaptureWindow@CWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z @ 0x180045270 (-CaptureWindow@CWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z.c)
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x180077C2C (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ.c)
 *     IsHighContrast @ 0x18008AE9C (IsHighContrast.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::_PrepareDesktopForAnimation(CDesktopBrowser *this, char a2)
{
  int v4; // ebp
  __int64 v5; // r8
  int (*v6)(CWallpaperWindow *__hidden, struct IAnimatedWallpaper *, unsigned __int8); // rdi
  int v7; // eax
  int v8; // eax
  HWND v9; // rax
  HWND v10; // rax
  HWND v11; // rcx
  int v13; // eax
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  v4 = CDesktopBrowser::_EnsureRaisedDesktop(this);
  if ( v4 >= 0 )
  {
    if ( a2 )
    {
      v4 = CDesktopBrowser::_EnableTransparentRaisedDesktop(this, 1);
      if ( v4 < 0
        || ((v6 = *(int (**)(CWallpaperWindow *__hidden, struct IAnimatedWallpaper *, unsigned __int8))(**((_QWORD **)this + 118) + 32LL),
             v6 != CWallpaperWindow::CaptureWindow)
          ? (LOBYTE(v5) = -1,
             v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))v6)(*((_QWORD *)this + 118), 0LL, v5))
          : (v7 = CWallpaperWindow::CaptureWindow(*((CWallpaperWindow **)this + 118), 0LL, 0xFFu)),
            (v4 = v7, v7 < 0)
         || (v8 = IsHighContrast(), v4 = CDesktopBrowser::_EnableTransparentView(this, v8 == 0), v4 < 0)) )
      {
        CDesktopBrowser::_EnableTransparentRaisedDesktop(this, 0);
        CDesktopBrowser::_EnableTransparentView(this, 0);
      }
      else
      {
        v9 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 118) + 24LL))(*((_QWORD *)this + 118));
        ShowWindow(v9, 8);
        if ( *((_BYTE *)this + 252) )
          goto LABEL_15;
        CDesktopBrowser::_SwapParents((HWND *)this, *((HWND *)this + 18), *((HWND *)this + 32));
        GetWindowRect(*((HWND *)this + 18), &Rect);
        SetWindowPos(
          *((HWND *)this + 32),
          0LL,
          Rect.left,
          Rect.top,
          Rect.right - Rect.left,
          Rect.bottom - Rect.top,
          0x214u);
        ShowWindow(*((HWND *)this + 32), 8);
        v10 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 118) + 24LL))(*((_QWORD *)this + 118));
        ShowWindow(v10, 8);
        CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility(this);
      }
    }
    else
    {
      v4 = CDesktopBrowser::_EnableTransparentRaisedDesktop(this, 0);
      if ( v4 >= 0 )
      {
        v13 = IsHighContrast();
        v4 = CDesktopBrowser::_EnableTransparentView(this, v13 == 0);
      }
    }
    if ( !*((_BYTE *)this + 252) && (!*((_DWORD *)this + 238) || !*((_BYTE *)this + 316)) )
    {
      v11 = (HWND)*((_QWORD *)this + 18);
LABEL_13:
      RedrawWindow(v11, 0LL, 0LL, 0x18Du);
      return (unsigned int)v4;
    }
LABEL_15:
    v11 = (HWND)*((_QWORD *)this + 32);
    goto LABEL_13;
  }
  return (unsigned int)v4;
}
