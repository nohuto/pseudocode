/*
 * XREFs of ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1804C41AC
 * Callers:
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x1804C4F70 (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z @ 0x1804C5140 (-SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804C53D4 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 *     ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ @ 0x1804C5A00 (-_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ.c)
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x180556B10 (--_GCSetSlideshowState@@QEAAPEAXI@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180556BC0 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x180556D5C (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1805587F8 (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1805593CC (-Release@CFileSource@@QEAAKXZ.c)
 */

int __fastcall SafeRelease<CFileSource>(CFileSource **a1)
{
  CFileSource *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CFileSource::Release(v1);
  return (int)v1;
}
