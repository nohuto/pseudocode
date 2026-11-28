/*
 * XREFs of ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x18008FE0C
 * Callers:
 *     ?SessionChanged@CSlideshow@@QEAAX_K@Z @ 0x18001A544 (-SessionChanged@CSlideshow@@QEAAX_K@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800774F0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x18008F808 (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1804445C8 (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180445BAC (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x180445D0C (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z @ 0x1804BEB48 (-SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z.c)
 * Callees:
 *     ?_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ @ 0x18008FD70 (-_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ.c)
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x18008FD98 (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x180092B3C (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x180092B74 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x1804BE0B0 (--_GCSetSlideshowState@@QEAAPEAXI@Z.c)
 *     ?GetFileSource@CSetSlideshowState@@QEAA_NPEAPEAVCFileSource@@@Z @ 0x1804BE360 (-GetFileSource@CSetSlideshowState@@QEAA_NPEAPEAVCFileSource@@@Z.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1804BE9E4 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z @ 0x1804BF5B0 (-_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x1804BF840 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x1804BFE08 (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1804C0930 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z @ 0x1804C1F70 (-Apply@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x1804C2260 (-SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z.c)
 */

__int64 __fastcall CSlideshow::_Refresh(CSlideshow *this, struct CSetSlideshowState *a2)
{
  int v4; // edi
  int v5; // esi
  unsigned int v6; // edx
  int IsEnabled; // eax
  CFileSource *v8; // r15
  struct CSlideshowWorker *Worker; // rax
  CSlideshowWorker *v10; // r15
  CFileSource *v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-59h] BYREF
  int v14; // [rsp+28h] [rbp-51h]
  struct CFileSource *v15; // [rsp+30h] [rbp-49h]
  __int64 v16; // [rsp+38h] [rbp-41h]
  int v17; // [rsp+40h] [rbp-39h]
  __int64 v18; // [rsp+48h] [rbp-31h] BYREF
  int v19; // [rsp+50h] [rbp-29h]
  CFileSource *v20; // [rsp+58h] [rbp-21h]
  __int64 v21; // [rsp+60h] [rbp-19h]
  int v22; // [rsp+68h] [rbp-11h]
  __int128 v23; // [rsp+70h] [rbp-9h] BYREF
  struct CFileSource *v24; // [rsp+80h] [rbp+7h]
  __int128 v25; // [rsp+90h] [rbp+17h] BYREF
  struct CFileSource *v26; // [rsp+A0h] [rbp+27h]
  int v27; // [rsp+E0h] [rbp+67h] BYREF
  struct CFileSource *v28; // [rsp+F0h] [rbp+77h] BYREF

  CSlideshow::_UninstallFileChangeNotification(this);
  v4 = 0;
  if ( (*((_BYTE *)this + 56) & 0x2B) != 0 )
  {
    v5 = 0;
    goto LABEL_9;
  }
  v27 = 1;
  v5 = 1;
  if ( a2 )
  {
    if ( *(_QWORD *)a2 )
    {
      if ( !CSetSlideshowState::GetFileSource(a2, &v28) )
        goto LABEL_9;
      CSlideshow::_InstallFileChangeNotification(this, v28);
      v12 = v28;
    }
    else
    {
      v18 = 1800000LL;
      v19 = 1000;
      v5 = 0;
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0;
      v4 = CSlideshowSettings::Load((CSlideshowSettings *)&v18, 0);
      if ( v4 >= 0 )
      {
        CSlideshowSettings::SetFileSource((CSlideshowSettings *)&v18, 0LL);
        HIDWORD(v21) = 4;
        CSlideshowSettings::Apply((CSlideshowSettings *)&v18, 0);
      }
      v12 = v20;
      if ( !v20 )
        goto LABEL_8;
    }
LABEL_20:
    CFileSource::Release(v12);
    goto LABEL_8;
  }
  v13 = 1800000LL;
  v14 = 1000;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  v4 = CSlideshowSettings::Load((CSlideshowSettings *)&v13, 1);
  if ( v4 < 0
    || (IsEnabled = CSlideshowSettings::GetIsEnabled((CSlideshowSettings *)&v13, v6, &v27),
        v5 = v27,
        v4 = IsEnabled,
        IsEnabled < 0)
    || !v27 )
  {
    v8 = v15;
LABEL_7:
    if ( !v8 )
      goto LABEL_8;
    v12 = v8;
    goto LABEL_20;
  }
  if ( v15 )
  {
    _InterlockedAdd((volatile signed __int32 *)v15, 1u);
    v8 = v15;
    CSlideshow::_InstallFileChangeNotification(this, v15);
    CFileSource::Release(v8);
    v5 = v27;
    goto LABEL_7;
  }
LABEL_8:
  if ( v4 < 0 )
    goto LABEL_30;
LABEL_9:
  Worker = CSlideshow::_GetWorker(this);
  v10 = Worker;
  if ( v5 )
  {
    if ( Worker )
    {
      KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
      LODWORD(v15) = 0;
      v25 = (unsigned __int64)CSlideshowWorker::RefreshWorkItem;
      v26 = v15;
      v4 = CSlideshow::_QueueWorkItem(this, &v25, a2, 0LL, CSlideshowWorker::RefreshWorkItem, 0LL, v15);
      CSlideshowWorker::Release(v10);
    }
    else
    {
      LODWORD(v15) = 0;
      v23 = (unsigned __int64)CSlideshowWorker::StartupWorkItem;
      v24 = v15;
      v4 = CSlideshow::_QueueWorkItem(this, &v23, a2, 0LL, CSlideshowWorker::StartupWorkItem, 0LL, v15);
    }
LABEL_30:
    if ( v5 && v4 >= 0 )
      return (unsigned int)v4;
    goto LABEL_12;
  }
  if ( Worker )
  {
    KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
    v4 = 0;
    CSlideshow::_StopWorkerThread(this);
    CSlideshowWorker::Release(v10);
  }
LABEL_12:
  if ( a2 )
    CSetSlideshowState::`scalar deleting destructor'(a2, v6);
  return (unsigned int)v4;
}
