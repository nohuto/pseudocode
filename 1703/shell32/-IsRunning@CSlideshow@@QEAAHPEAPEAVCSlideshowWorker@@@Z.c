/*
 * XREFs of ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x18008FBD8
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18008F700 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??_GCSlideshow@@AEAAPEAXI@Z @ 0x18008FDB0 (--_GCSlideshow@@AEAAPEAXI@Z.c)
 *     ?GetStatus@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_STATE@@@Z @ 0x180444490 (-GetStatus@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_STATE@@@Z.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1804445C8 (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x18044522C (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180445BAC (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x1804BE1AC (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?FileSourceChanged@CSlideshow@@QEAAXXZ @ 0x1804BE2C8 (-FileSourceChanged@CSlideshow@@QEAAXXZ.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804BE384 (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x1804BED5C (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 * Callees:
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x18008FD98 (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1804BE9E4 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 */

__int64 __fastcall CSlideshow::IsRunning(CSlideshow *this, struct CSlideshowWorker **a2)
{
  unsigned int v3; // edi
  struct CSlideshowWorker *Worker; // rax

  v3 = 0;
  Worker = CSlideshow::_GetWorker(this);
  if ( Worker )
  {
    v3 = 1;
    if ( a2 )
      *a2 = Worker;
    else
      CSlideshowWorker::Release(Worker);
  }
  else if ( a2 )
  {
    *a2 = 0LL;
  }
  return v3;
}
