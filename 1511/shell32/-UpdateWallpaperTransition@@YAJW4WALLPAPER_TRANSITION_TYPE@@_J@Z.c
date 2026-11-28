/*
 * XREFs of ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180019B60
 * Callers:
 *     ?_SaveSettings@CActiveDesktop@@AEAAJK@Z @ 0x1804B8BB4 (-_SaveSettings@CActiveDesktop@@AEAAJK@Z.c)
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x1804C28FC (-_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x1804C2D54 (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z.c)
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804C88C0 (-v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18057F0EC (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18057F350 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18057F580 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ @ 0x18057FDF8 (-_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x1805802FC (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x18058054C (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x180580664 (-s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 */

LRESULT __fastcall UpdateWallpaperTransition(int a1, LPARAM a2)
{
  WPARAM v3; // rbx
  HWND ShellWindow; // rcx

  v3 = a1;
  ShellWindow = GetShellWindow();
  if ( !ShellWindow )
    return 2147500037LL;
  if ( (((_DWORD)v3 - 4) & 0xFFFFFFF8) == 0 && (_DWORD)v3 != 7 )
    return SendMessageW(ShellWindow, 0x52Cu, v3, a2);
  if ( PostMessageW(ShellWindow, 0x52Cu, v3, a2) )
    return 0LL;
  return ResultFromKnownLastError();
}
