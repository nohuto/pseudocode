/*
 * XREFs of ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800CA330
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800B0914 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x1800B7500 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800CB894 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 * Callees:
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x18008A5F4 (--$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1800C9F20 (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800CA2D0 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_Clone@CMemoryCachedImage@@IEAAJXZ @ 0x18044B70C (-_Clone@CMemoryCachedImage@@IEAAJXZ.c)
 *     ?_RestoreFromClone@CMemoryCachedImage@@IEAAXXZ @ 0x18044D770 (-_RestoreFromClone@CMemoryCachedImage@@IEAAXXZ.c)
 */

__int64 __fastcall CMemoryCachedImage::Init(CMemoryCachedImage *this, PCWSTR pszPath, char a3, __int64 a4, bool a5)
{
  int v8; // edi
  void (__fastcall ***v9)(_QWORD, __int64); // rcx

  if ( *((_WORD *)this + 20) && !a3 )
    CMemoryCachedImage::_Clone(this);
  if ( a5 )
    v8 = CMemoryCachedImage::_ValidateImageFile(this, pszPath);
  else
    v8 = 0;
  if ( v8 < 0 || (v8 = StringCchCopyW((unsigned __int16 *)this + 20, 0x104uLL, pszPath), v8 < 0) )
  {
    CMemoryCachedImage::Reset(this);
    if ( !a3 )
      CMemoryCachedImage::_RestoreFromClone(this);
  }
  else
  {
    *((_BYTE *)this + 608) = 1;
    *((_BYTE *)this + 584) = 0;
    SafeRelease<CAutoColorImageData>((CAutoColorImageData **)this + 75);
    v9 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 72);
    if ( v9 )
      (**v9)(v9, 1LL);
    *((_QWORD *)this + 72) = 0LL;
  }
  return (unsigned int)v8;
}
