/*
 * XREFs of ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180077574
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x18004474C (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180075740 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180077118 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_ShowWindowWithoutHourglass@CDesktopBrowser@@IEAAXXZ @ 0x1800776A8 (-_ShowWindowWithoutHourglass@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x180077C2C (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x180078368 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 */

void __fastcall CDesktopBrowser::_OnShowDesktopVisuals(CDesktopBrowser *this, __int64 a2, LPARAM a3)
{
  unsigned __int64 v5; // rdi
  HWND v6; // rcx
  WPARAM v7; // r8
  UINT v8; // edx
  IDropTarget *v9; // rdx

  if ( (a2 & 1) != 0 )
  {
    v5 = a2 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( !*((_BYTE *)this + 977) )
    {
      *((_BYTE *)this + 977) = 1;
      CDesktopBrowser::_EnsureDesktopWallpaper(this);
      CDesktopBrowser::_LoadWallpaper(this);
      CDesktopBrowser::_ShowWindowWithoutHourglass(this);
      UpdateWindow(*((HWND *)this + 18));
    }
  }
  else if ( (a2 & 2) != 0 )
  {
    v5 = a2 & 0xFFFFFFFFFFFFFFFDuLL;
    if ( !*((_BYTE *)this + 976) )
    {
      *((_BYTE *)this + 976) = 1;
      *((_BYTE *)this + 979) = 1;
      CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility(this);
      if ( !SHRestricted(REST_NODESKTOP) )
      {
        SendMessageW(*((HWND *)this + 18), 0x111u, 0xA220uLL, 0LL);
        CDesktopBrowser::_ShowWindowWithoutHourglass(this);
        v9 = (IDropTarget *)*((_QWORD *)this + 23);
        if ( v9 )
        {
          if ( RegisterDragDrop(*((HWND *)this + 18), v9) >= 0 )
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
    v6 = (HWND)*((_QWORD *)this + 18);
    v7 = v5;
    v8 = 1116;
  }
  else
  {
    if ( !a3 )
      return;
    v6 = (HWND)*((_QWORD *)this + 29);
    v7 = 0LL;
    v8 = 1396;
  }
  PostMessageW(v6, v8, v7, a3);
}
