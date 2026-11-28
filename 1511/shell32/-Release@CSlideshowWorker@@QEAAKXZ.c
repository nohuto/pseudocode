/*
 * XREFs of ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18057F0EC
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A94E0 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x1801279E8 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x180127BC0 (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180127C40 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x18057E8D0 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?FileSourceChanged@CSlideshow@@QEAAXXZ @ 0x18057E9A4 (-FileSourceChanged@CSlideshow@@QEAAXXZ.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x18057EA6C (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z @ 0x18057ED28 (-OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x18057F4B4 (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x18057FF64 (-_LightRefresh@CSlideshow@@AEAAJK@Z.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x180580008 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x1805805F4 (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 *     ?s_WorkItemCallback@CSlideshowWorker@@SAKPEAX@Z @ 0x180580900 (-s_WorkItemCallback@CSlideshowWorker@@SAKPEAX@Z.c)
 * Callees:
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180019B60 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ??1CSlideshowSettings@@QEAA@XZ @ 0x1800906CC (--1CSlideshowSettings@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z @ 0x18057E7F4 (--$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z.c)
 */

__int64 __fastcall CSlideshowWorker::Release(CSlideshowWorker *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    SafeRelease<CWallpaperCollection>((CWallpaperCollection **)this + 75);
    if ( *((_BYTE *)this + 608) )
      UpdateWallpaperTransition(1, 0LL);
    CoTaskMemFree(*((LPVOID *)this + 77));
    CSlideshowSettings::~CSlideshowSettings((CSlideshowWorker *)((char *)this + 16));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
