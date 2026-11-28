/*
 * XREFs of ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1800B7168
 * Callers:
 *     ?SessionChanged@CSlideshow@@QEAAX_K@Z @ 0x18001A80C (-SessionChanged@CSlideshow@@QEAAX_K@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004E480 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x1800CA79C (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1804465FC (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180447BC4 (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x180447D24 (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z @ 0x1804C0D68 (-SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z.c)
 * Callees:
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x1800B69EC (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800B6A24 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ @ 0x1800B70CC (-_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ.c)
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x1800B70F4 (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x1804C02F0 (--_GCSetSlideshowState@@QEAAPEAXI@Z.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1804C0C04 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z @ 0x1804C1800 (-_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x1804C1A90 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x1804C205C (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1804C2B80 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z @ 0x1804C4230 (-Apply@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x1804C4520 (-SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z.c)
 */

__int64 __fastcall CSlideshow::_Refresh(CSlideshow *this, struct CFileSource **a2)
{
  int v4; // edi
  int v5; // esi
  __int64 v6; // rdx
  int IsEnabled; // eax
  CFileSource *v8; // r15
  struct CSlideshowWorker *Worker; // rax
  CSlideshowWorker *v10; // r15
  CFileSource *v12; // rcx
  struct CFileSource *v13; // rax
  CFileSource *v14; // rsi
  __int64 v15; // [rsp+20h] [rbp-59h] BYREF
  int v16; // [rsp+28h] [rbp-51h]
  struct CFileSource *v17; // [rsp+30h] [rbp-49h]
  __int64 v18; // [rsp+38h] [rbp-41h]
  int v19; // [rsp+40h] [rbp-39h]
  __int64 v20; // [rsp+48h] [rbp-31h] BYREF
  int v21; // [rsp+50h] [rbp-29h]
  CFileSource *v22; // [rsp+58h] [rbp-21h]
  __int64 v23; // [rsp+60h] [rbp-19h]
  int v24; // [rsp+68h] [rbp-11h]
  __int128 v25; // [rsp+70h] [rbp-9h] BYREF
  struct CFileSource *v26; // [rsp+80h] [rbp+7h]
  __int128 v27; // [rsp+90h] [rbp+17h] BYREF
  struct CFileSource *v28; // [rsp+A0h] [rbp+27h]
  int v29; // [rsp+E0h] [rbp+67h] BYREF

  CSlideshow::_UninstallFileChangeNotification(this);
  v4 = 0;
  if ( (*((_BYTE *)this + 56) & 0x2B) != 0 )
  {
    v5 = 0;
    goto LABEL_9;
  }
  v29 = 1;
  v5 = 1;
  if ( a2 )
  {
    v13 = *a2;
    if ( *a2 )
    {
      v29 = 1;
      _InterlockedAdd((volatile signed __int32 *)v13, 1u);
      v14 = *a2;
      if ( !*a2 )
      {
        v5 = v29;
        goto LABEL_9;
      }
      CSlideshow::_InstallFileChangeNotification(this, *a2);
      CFileSource::Release(v14);
      v5 = v29;
    }
    else
    {
      v20 = 1800000LL;
      v21 = 1000;
      v5 = 0;
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0;
      v4 = CSlideshowSettings::Load((CSlideshowSettings *)&v20, 0);
      if ( v4 >= 0 )
      {
        CSlideshowSettings::SetFileSource((CSlideshowSettings *)&v20, 0LL);
        HIDWORD(v23) = 4;
        CSlideshowSettings::Apply((CSlideshowSettings *)&v20, 0);
      }
      v12 = v22;
      if ( v22 )
LABEL_24:
        CFileSource::Release(v12);
    }
  }
  else
  {
    v15 = 1800000LL;
    v16 = 1000;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0;
    v4 = CSlideshowSettings::Load((CSlideshowSettings *)&v15, 1);
    if ( v4 < 0
      || (IsEnabled = CSlideshowSettings::GetIsEnabled((CSlideshowSettings *)&v15, v6, &v29),
          v5 = v29,
          v4 = IsEnabled,
          IsEnabled < 0)
      || !v29 )
    {
      v8 = v17;
LABEL_7:
      if ( !v8 )
        goto LABEL_8;
      v12 = v8;
      goto LABEL_24;
    }
    if ( v17 )
    {
      _InterlockedAdd((volatile signed __int32 *)v17, 1u);
      v8 = v17;
      CSlideshow::_InstallFileChangeNotification(this, v17);
      CFileSource::Release(v8);
      v5 = v29;
      goto LABEL_7;
    }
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
      LODWORD(v17) = 0;
      v27 = (unsigned __int64)CSlideshowWorker::RefreshWorkItem;
      v28 = v17;
      v4 = CSlideshow::_QueueWorkItem(this, &v27, a2, 0LL, CSlideshowWorker::RefreshWorkItem, 0LL, v17);
      CSlideshowWorker::Release(v10);
    }
    else
    {
      LODWORD(v17) = 0;
      v25 = (unsigned __int64)CSlideshowWorker::StartupWorkItem;
      v26 = v17;
      v4 = CSlideshow::_QueueWorkItem(this, &v25, a2, 0LL, CSlideshowWorker::StartupWorkItem, 0LL, v17);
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
    CSetSlideshowState::`scalar deleting destructor'((CSetSlideshowState *)a2, v6);
  return (unsigned int)v4;
}
