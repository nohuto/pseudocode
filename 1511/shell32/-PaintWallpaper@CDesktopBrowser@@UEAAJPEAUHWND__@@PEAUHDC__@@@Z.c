/*
 * XREFs of ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800764A0
 * Callers:
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180044E80 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180075740 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_GetViewBorderRects@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x180076A2C (-_GetViewBorderRects@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180077118 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x1800A76EC (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::PaintWallpaper(CDesktopBrowser *this, HWND a2, HDC a3)
{
  __int64 v6; // r14
  unsigned int v7; // ebx
  HWND v8; // rdi
  COLORREF SysColor; // eax
  COLORREF v11; // ebx
  HBRUSH StockObject; // rax
  BOOL pfEnabled; // [rsp+40h] [rbp-158h] BYREF
  tagRECT rect; // [rsp+48h] [rbp-150h] BYREF
  struct tagRECT v15; // [rsp+60h] [rbp-138h] BYREF

  if ( !*((_BYTE *)this + 245)
    && CDesktopBrowser::_EnsureDesktopWallpaper((CDesktopBrowser *)((char *)this - 72))
    && CDesktopBrowser::_GetViewBorderRects((CDesktopBrowser *)((char *)this - 72), *((_DWORD *)this + 62), &v15) )
  {
    v6 = *((_QWORD *)this + 48);
    v7 = *((_DWORD *)this + 62);
    v8 = (HWND)*((_QWORD *)this + 9);
    KillTimer(*(HWND *)(v6 + 8), 2uLL);
    CWallpaperRenderer::PaintWallpaper((CWallpaperRenderer *)(v6 + 48), a2, v8, a3, v7, (HMONITOR *)this + 32, &v15);
    pfEnabled = 0;
    if ( DwmIsCompositionEnabled(&pfEnabled) >= 0 && pfEnabled )
      SetTimer(*(HWND *)(v6 + 8), 2uLL, 0x1388u, 0LL);
  }
  else
  {
    GetClipBox(a3, &rect);
    SysColor = GetSysColor(1);
    v11 = SetDCBrushColor(a3, SysColor);
    StockObject = (HBRUSH)GetStockObject(18);
    FillRect(a3, &rect, StockObject);
    SetDCBrushColor(a3, v11);
  }
  return 0LL;
}
