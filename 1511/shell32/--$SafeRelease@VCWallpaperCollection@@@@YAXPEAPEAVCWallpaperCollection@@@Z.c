/*
 * XREFs of ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z @ 0x18057E7F4
 * Callers:
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18057EFD0 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18057F0EC (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18057F1B0 (-ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ?Release@CWallpaperCollection@@QEAAKXZ @ 0x180581208 (-Release@CWallpaperCollection@@QEAAKXZ.c)
 */

int __fastcall SafeRelease<CWallpaperCollection>(CWallpaperCollection **a1)
{
  CWallpaperCollection *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CWallpaperCollection::Release(v1);
  return (int)v1;
}
