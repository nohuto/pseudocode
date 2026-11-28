/*
 * XREFs of ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x18044726C
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CA7F0 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x180446820 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x1800B6F34 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x1804469FC (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?_SetBackgroundColor@CDesktopWallpaper@@AEAAJK@Z @ 0x180447B18 (-_SetBackgroundColor@CDesktopWallpaper@@AEAAJK@Z.c)
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180447BC4 (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x180447C70 (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x180447D24 (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180447F00 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::_CommitModifiedState(CDesktopWallpaper *this)
{
  CDesktopWallpaper *v2; // rcx
  __int64 v3; // rax
  int v4; // ebx
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rcx
  volatile signed __int32 *v10; // rax
  struct CFileSource *v11; // rsi
  int v12; // eax
  CSlideshow *v13; // rcx
  int v14; // eax
  int v15; // eax

  KillTimer(*((HWND *)this + 1), 3uLL);
  v3 = *((_QWORD *)this + 131);
  v4 = 0;
  if ( (*(_BYTE *)v3 & 4) != 0 )
    v4 = CDesktopWallpaper::_SetPosition(this, *(unsigned int *)(v3 + 36));
  v5 = *((_QWORD *)this + 131);
  if ( (*(_BYTE *)v5 & 2) != 0 )
  {
    v6 = CDesktopWallpaper::_SetBackgroundColor(v2, *(_DWORD *)(v5 + 32));
    if ( v4 >= 0 )
      v4 = v6;
  }
  v7 = *((_QWORD *)this + 131);
  if ( (*(_BYTE *)v7 & 0x10) != 0 )
  {
    v8 = CDesktopWallpaper::_SetSlideshowOptions(this, *(unsigned int *)(v7 + 48), *(unsigned int *)(v7 + 52));
    if ( v4 >= 0 )
      v4 = v8;
  }
  v9 = *((_QWORD *)this + 131);
  if ( (*(_DWORD *)v9 & 8) != 0 )
  {
    v10 = *(volatile signed __int32 **)(v9 + 40);
    if ( v10 )
      _InterlockedIncrement(v10);
    v11 = *(struct CFileSource **)(v9 + 40);
    v12 = CDesktopWallpaper::_SetSlideshow(this, v11);
    if ( v4 >= 0 )
      v4 = v12;
    if ( (**((_BYTE **)this + 131) & 1) != 0
      && (!v11 || (v13 = (CSlideshow *)*((_QWORD *)this + 130)) == 0LL || !(unsigned int)CSlideshow::IsRunning(v13, 0LL)) )
    {
      v14 = CDesktopWallpaper::_SetWallpaperFromModifiedState(this);
      if ( v4 >= 0 )
        v4 = v14;
    }
  }
  else if ( (*(_DWORD *)v9 & 1) != 0 )
  {
    v15 = CDesktopWallpaper::_SetWallpaperFromModifiedState(this);
    if ( v4 >= 0 )
      v4 = v15;
  }
  CModifiedState::Reset(*((CFileSource ***)this + 131));
  return (unsigned int)v4;
}
