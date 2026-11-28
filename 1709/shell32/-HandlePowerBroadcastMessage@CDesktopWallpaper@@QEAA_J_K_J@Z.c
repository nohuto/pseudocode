/*
 * XREFs of ?HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z @ 0x1800CA6D8
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004E480 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?PowerChanged@CSlideshow@@QEAAX_K_J@Z @ 0x1800B6F68 (-PowerChanged@CSlideshow@@QEAAX_K_J@Z.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x1800CA730 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::HandlePowerBroadcastMessage(CSlideshow **this, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx

  v6 = 0LL;
  if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)this) )
  {
    CSlideshow::PowerChanged(this[130], a2, a3);
    return 1LL;
  }
  return v6;
}
