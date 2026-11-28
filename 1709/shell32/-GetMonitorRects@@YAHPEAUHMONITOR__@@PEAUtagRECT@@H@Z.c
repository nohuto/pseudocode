/*
 * XREFs of ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x1800B3CF4
 * Callers:
 *     ?_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18004D2E0 (-_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x18004FA64 (-GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800B0250 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z @ 0x1800B3C58 (-SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z.c)
 *     ?GetMonitorRectAt@CMultimonWallpaperState@@QEAA_NHPEAUtagRECT@@@Z @ 0x18044A20C (-GetMonitorRectAt@CMultimonWallpaperState@@QEAA_NHPEAUtagRECT@@@Z.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x18044B458 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEBUtagRECT@@@Z @ 0x18044CDA0 (-_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEBUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetMonitorRects(HMONITOR a1, struct tagRECT *a2, int a3)
{
  RECT *p_rcWork; // rdx
  int yBottom; // ebx
  int SystemMetrics; // eax
  tagMONITORINFO mi; // [rsp+30h] [rbp-38h] BYREF

  mi.cbSize = 40;
  if ( a1 && GetMonitorInfoW(a1, &mi) )
  {
    if ( a2 )
    {
      p_rcWork = &mi.rcWork;
      if ( !a3 )
        p_rcWork = &mi.rcMonitor;
      CopyRect(a2, p_rcWork);
    }
    return 1LL;
  }
  else
  {
    if ( a2 )
    {
      yBottom = GetSystemMetrics(1);
      SystemMetrics = GetSystemMetrics(0);
      SetRect(a2, 0, 0, SystemMetrics, yBottom);
    }
    return 0LL;
  }
}
