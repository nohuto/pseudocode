/*
 * XREFs of ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x1804C598C
 * Callers:
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x1804C4D90 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 *     ?SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z @ 0x1804C5060 (-SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z.c)
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804C50C0 (-SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z @ 0x1804C5140 (-SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?SetSlideshowOptions@CDesktopWallpaper@@UEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x1804C51F0 (-SetSlideshowOptions@CDesktopWallpaper@@UEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804C5540 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x1804C4F70 (-Reset@CModifiedState@@QEAAXXZ.c)
 */

bool __fastcall CDesktopWallpaper::_EnsureModifiedState(CDesktopWallpaper *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rdi

  if ( !*((_QWORD *)this + 100) )
  {
    v2 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&TLV::nothrow);
    v3 = v2;
    if ( v2 )
    {
      v2[2] = 0LL;
      v2[3] = 0LL;
      v2[5] = 0LL;
      CModifiedState::Reset((CFileSource **)v2);
    }
    else
    {
      v3 = 0LL;
    }
    *((_QWORD *)this + 100) = v3;
  }
  return *((_QWORD *)this + 100) != 0LL;
}
