/*
 * XREFs of ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x180076244
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800774F0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_Init@CBasicWallpaperWindow@@AEAAJXZ @ 0x18044AE64 (-_Init@CBasicWallpaperWindow@@AEAAJXZ.c)
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18044BB40 (-v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x180075EC0 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 */

void __fastcall CWallpaperRenderer::UpdateImage(CWallpaperRenderer *this)
{
  CWallpaperRenderer::InitializeImages(this, 1);
  CWallpaperRenderer::Invalidate(this, *((_BYTE *)this + 60) == 0, 0);
}
