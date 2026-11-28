/*
 * XREFs of ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x18044522C
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18008F700 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x1804447F0 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x18008FBD8 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x1804449CC (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?_SetBackgroundColor@CDesktopWallpaper@@AEAAJK@Z @ 0x180445B00 (-_SetBackgroundColor@CDesktopWallpaper@@AEAAJK@Z.c)
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180445BAC (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x180445C58 (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x180445D0C (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180445EE8 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::_CommitModifiedState(CDesktopWallpaper *this)
{
  CDesktopWallpaper *v2; // rcx
  __int64 v3; // rax
  int v4; // ebx
  char v5; // si
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rcx
  volatile signed __int32 *v11; // rax
  struct CFileSource *v12; // rsi
  int v13; // eax
  CSlideshow *v14; // rcx
  int v15; // eax

  KillTimer(*((HWND *)this + 1), 3uLL);
  v3 = *((_QWORD *)this + 131);
  v4 = 0;
  v5 = 0;
  if ( (*(_BYTE *)v3 & 4) != 0 )
  {
    v4 = CDesktopWallpaper::_SetPosition(this, *(unsigned int *)(v3 + 36));
    v5 = 1;
  }
  v6 = *((_QWORD *)this + 131);
  if ( (*(_BYTE *)v6 & 2) != 0 )
  {
    v7 = CDesktopWallpaper::_SetBackgroundColor(v2, *(_DWORD *)(v6 + 32));
    v5 = 1;
    if ( v4 >= 0 )
      v4 = v7;
  }
  v8 = *((_QWORD *)this + 131);
  if ( (*(_BYTE *)v8 & 0x10) != 0 )
  {
    v9 = CDesktopWallpaper::_SetSlideshowOptions(this, *(unsigned int *)(v8 + 48), *(unsigned int *)(v8 + 52));
    v5 = 1;
    if ( v4 >= 0 )
      v4 = v9;
  }
  v10 = *((_QWORD *)this + 131);
  if ( (*(_DWORD *)v10 & 8) != 0 )
  {
    v11 = *(volatile signed __int32 **)(v10 + 40);
    if ( v11 )
      _InterlockedIncrement(v11);
    v12 = *(struct CFileSource **)(v10 + 40);
    v13 = CDesktopWallpaper::_SetSlideshow(this, v12);
    if ( v4 >= 0 )
      v4 = v13;
    if ( (**((_BYTE **)this + 131) & 1) == 0 )
      goto LABEL_22;
    if ( v12 )
    {
      v14 = (CSlideshow *)*((_QWORD *)this + 130);
      if ( v14 )
      {
        if ( (unsigned int)CSlideshow::IsRunning(v14, 0LL) )
          goto LABEL_22;
      }
    }
    goto LABEL_20;
  }
  if ( (*(_DWORD *)v10 & 1) != 0 )
  {
LABEL_20:
    v15 = CDesktopWallpaper::_SetWallpaperFromModifiedState(this);
    if ( v4 >= 0 )
      v4 = v15;
LABEL_22:
    v5 = 1;
  }
  CModifiedState::Reset(*((CFileSource ***)this + 131));
  if ( v5 && v4 >= 0 )
    SetTimer(*((HWND *)this + 1), 4uLL, 0x7530u, 0LL);
  return (unsigned int)v4;
}
