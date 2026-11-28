/*
 * XREFs of ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x1800A96E8
 * Callers:
 *     ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180056300 (-CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A94E0 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x1800A966C (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180127C40 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 */

void __fastcall CDesktopWallpaper::_FullyInitializeSlideshow(HWND *this)
{
  CSlideshow *v2; // rcx

  if ( !*((_BYTE *)this + 841) )
  {
    KillTimer(this[1], 1uLL);
    if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)this) )
    {
      v2 = (CSlideshow *)this[99];
      *((_BYTE *)v2 + 56) &= 0xCFu;
      CSlideshow::_Refresh(v2, 0LL);
    }
  }
  *((_BYTE *)this + 841) = 1;
}
