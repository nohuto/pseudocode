/*
 * XREFs of ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x18011BAD4
 * Callers:
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEBUtagRECT@@@Z @ 0x180056E20 (-_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEBUtagRECT@@@Z.c)
 *     ?_Init@CShellExecute@@AEAA?AW4TRYRESULT@@PEAU_SHELLEXECUTEINFOW@@@Z @ 0x180079C74 (-_Init@CShellExecute@@AEAA-AW4TRYRESULT@@PEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18008FB60 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?DetermineMonitorSetup@IconLayout@@QEAAJXZ @ 0x18011B2E8 (-DetermineMonitorSetup@IconLayout@@QEAAJXZ.c)
 *     ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z @ 0x18011BA28 (-SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z.c)
 *     ?GetMonitorRectAt@CMultimonWallpaperState@@QEAA_NHPEAUtagRECT@@@Z @ 0x1804C4868 (-GetMonitorRectAt@CMultimonWallpaperState@@QEAA_NHPEAUtagRECT@@@Z.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x1804C55F8 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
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
