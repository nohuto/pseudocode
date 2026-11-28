/*
 * XREFs of ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x18002A6E8
 * Callers:
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x180027F44 (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x180027FB0 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x18002A28C (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x18002A630 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ??1CMemoryCachedImage@@UEAA@XZ @ 0x18002A73C (--1CMemoryCachedImage@@UEAA@XZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180075C1C (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180076914 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800934BC (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 * Callees:
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ @ 0x180029F34 (-ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ.c)
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x18002AC40 (--$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z.c)
 */

void __fastcall CMemoryCachedImage::Reset(CMemoryCachedImage *this)
{
  *((_WORD *)this + 304) = 0;
  *(_QWORD *)((char *)this + 612) = 0LL;
  CMemoryCachedImage::ReleaseImageResources(this);
  SafeRelease<CAutoColorImageData>((char *)this + 600);
  *(_QWORD *)((char *)this + 564) = 0LL;
  *((_DWORD *)this + 140) = 0;
  *((_WORD *)this + 20) = 0;
  *((_BYTE *)this + 620) = 0;
}
