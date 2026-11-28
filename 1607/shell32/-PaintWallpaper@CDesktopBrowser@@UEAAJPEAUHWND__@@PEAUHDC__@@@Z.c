/*
 * XREFs of ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800CBC30
 * Callers:
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18001F6C0 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CAC00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x1800CA1C4 (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800CC9C4 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopBrowser::PaintWallpaper(CDesktopBrowser *this, HWND a2, HDC a3)
{
  bool v3; // zf
  HDC v4; // r13
  HWND *v6; // rsi
  HWND PropW; // rax
  char v8; // bl
  __int64 v9; // r15
  HWND v10; // r14
  struct tagRECT *v11; // rdi
  HMONITOR v12; // rcx
  HWND v13; // rcx
  __int64 v14; // rsi
  unsigned int v15; // ebx
  HWND v16; // rdi
  int yBottom; // ebx
  int SystemMetrics; // eax
  COLORREF SysColor; // eax
  COLORREF v21; // ebx
  HBRUSH StockObject; // rax
  BOOL pfEnabled; // [rsp+50h] [rbp-B0h] BYREF
  tagRECT Rect; // [rsp+58h] [rbp-A8h] BYREF
  tagRECT rect; // [rsp+68h] [rbp-98h] BYREF
  tagMONITORINFO mi; // [rsp+78h] [rbp-88h] BYREF
  struct tagRECT v29[16]; // [rsp+A0h] [rbp-60h] BYREF

  v3 = *((_BYTE *)this + 245) == 0;
  v4 = a3;
  *(_QWORD *)&rect.left = a2;
  if ( !v3 )
    goto LABEL_22;
  v6 = (HWND *)((char *)this - 72);
  if ( !CDesktopBrowser::_EnsureDesktopWallpaper((CDesktopBrowser *)((char *)this - 72)) )
    goto LABEL_22;
  pfEnabled = *((_DWORD *)this + 62);
  memset_0(v29, 0, 16LL * pfEnabled);
  PropW = (HWND)GetPropW(v6[29], L"TaskbarMonitor");
  if ( !PropW )
    goto LABEL_22;
  v8 = 1;
  v9 = 0LL;
  v10 = PropW;
  do
  {
    if ( (unsigned int)v9 >= pfEnabled )
      break;
    v11 = &v29[(unsigned int)v9];
    mi.cbSize = 40;
    v12 = (HMONITOR)v6[v9 + 41];
    if ( v12 && GetMonitorInfoW(v12, &mi) )
    {
      if ( v11 )
        CopyRect(&v29[(unsigned int)v9], &mi.rcWork);
      v8 = 1;
      if ( v10 == v6[v9 + 41] && ((*(__int64 (__fastcall **)(HWND))(*(_QWORD *)v6[118] + 24LL))(v6[118]) & 3) == 0 )
      {
        v13 = v6[29];
        Rect = 0LL;
        GetWindowRect(v13, &Rect);
        IntersectRect(&Rect, &v29[(unsigned int)v9], &Rect);
        SubtractRect(&v29[(unsigned int)v9], &v29[(unsigned int)v9], &Rect);
      }
    }
    else
    {
      if ( v11 )
      {
        yBottom = GetSystemMetrics(1);
        SystemMetrics = GetSystemMetrics(0);
        SetRect(&v29[(unsigned int)v9], 0, 0, SystemMetrics, yBottom);
      }
      v8 = 0;
    }
    v9 = (unsigned int)(v9 + 1);
  }
  while ( v8 );
  v4 = a3;
  if ( v8 )
  {
    v14 = *((_QWORD *)this + 48);
    v15 = *((_DWORD *)this + 62);
    v16 = (HWND)*((_QWORD *)this + 9);
    KillTimer(*(HWND *)(v14 + 8), 2uLL);
    CWallpaperRenderer::PaintWallpaper(
      (CWallpaperRenderer *)(v14 + 48),
      *(HWND *)&rect.left,
      v16,
      a3,
      v15,
      (HMONITOR *)this + 32,
      v29);
    pfEnabled = 0;
    if ( DwmIsCompositionEnabled(&pfEnabled) >= 0 && pfEnabled )
      SetTimer(*(HWND *)(v14 + 8), 2uLL, 0x1388u, 0LL);
  }
  else
  {
LABEL_22:
    GetClipBox(v4, &rect);
    SysColor = GetSysColor(1);
    v21 = SetDCBrushColor(v4, SysColor);
    StockObject = (HBRUSH)GetStockObject(18);
    FillRect(v4, &rect, StockObject);
    SetDCBrushColor(v4, v21);
  }
  return 0LL;
}
