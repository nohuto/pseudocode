/*
 * XREFs of ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180079A58
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800774F0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x18041EED0 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180079384 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x180079744 (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_ShowWindowWithoutHourglass@CDesktopBrowser@@IEAAXXZ @ 0x180079B80 (-_ShowWindowWithoutHourglass@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x18007A3BC (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 */

void __fastcall CDesktopBrowser::_OnShowDesktopVisuals(CDesktopBrowser *this, __int64 a2, LPARAM a3)
{
  unsigned __int64 v5; // rdi
  IDropTarget *v6; // rdx
  HWND v7; // rcx
  WPARAM v8; // r8
  UINT v9; // edx

  if ( (a2 & 1) != 0 )
  {
    v5 = a2 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( !*((_BYTE *)this + 717) )
    {
      *((_BYTE *)this + 717) = 1;
      CDesktopBrowser::_EnsureDesktopWallpaper(this);
      CDesktopBrowser::_LoadWallpaper(this);
      CDesktopBrowser::_ShowWindowWithoutHourglass(this);
      UpdateWindow(*((HWND *)this + 18));
    }
  }
  else if ( (a2 & 2) != 0 )
  {
    v5 = a2 & 0xFFFFFFFFFFFFFFFDuLL;
    if ( !*((_BYTE *)this + 716) )
    {
      *((_BYTE *)this + 716) = 1;
      *((_BYTE *)this + 719) = 1;
      CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility(this);
      if ( !SHRestricted(REST_NODESKTOP) )
      {
        SendMessageW(*((HWND *)this + 18), 0x111u, 0xA220uLL, 0LL);
        CDesktopBrowser::_ShowWindowWithoutHourglass(this);
        v6 = (IDropTarget *)*((_QWORD *)this + 23);
        if ( v6 )
        {
          if ( RegisterDragDrop(*((HWND *)this + 18), v6) >= 0 )
            *((_DWORD *)this + 48) = 1;
        }
      }
    }
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v7 = (HWND)*((_QWORD *)this + 18);
    v8 = v5;
    v9 = 1116;
LABEL_12:
    PostMessageW(v7, v9, v8, a3);
    return;
  }
  if ( a3 )
  {
    v7 = (HWND)*((_QWORD *)this + 29);
    v8 = 0LL;
    v9 = 1396;
    goto LABEL_12;
  }
}
