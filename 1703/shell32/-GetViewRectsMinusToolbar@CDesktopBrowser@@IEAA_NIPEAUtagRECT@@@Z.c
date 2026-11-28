/*
 * XREFs of ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x180078CD8
 * Callers:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x180078A8C (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x1801982F0 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 * Callees:
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x180032C80 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     ?_SubtractBottommostTray@CDesktopBrowser@@IEAAXPEAUtagRECT@@@Z @ 0x1800796B0 (-_SubtractBottommostTray@CDesktopBrowser@@IEAAXPEAUtagRECT@@@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

char __fastcall CDesktopBrowser::GetViewRectsMinusToolbar(HWND *this, unsigned int a2, struct tagRECT *a3)
{
  HMONITOR PropW; // r12
  char v7; // bl
  HMONITOR *v8; // rsi
  unsigned int v9; // edi

  memset_0(a3, 0, 16LL * a2);
  PropW = (HMONITOR)GetPropW(this[29], L"TaskbarMonitor");
  if ( !PropW )
    return 0;
  v7 = 1;
  v8 = (HMONITOR *)(this + 41);
  v9 = 0;
  do
  {
    if ( v9 >= a2 )
      break;
    if ( (unsigned int)GetMonitorRects(*v8, &a3[v9], 1) )
    {
      v7 = 1;
      if ( PropW == *v8 )
        CDesktopBrowser::_SubtractBottommostTray((CDesktopBrowser *)this, &a3[v9]);
    }
    else
    {
      v7 = 0;
    }
    ++v9;
    ++v8;
  }
  while ( v7 );
  return v7;
}
