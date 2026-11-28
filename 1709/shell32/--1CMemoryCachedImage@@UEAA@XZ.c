/*
 * XREFs of ??1CMemoryCachedImage@@UEAA@XZ @ 0x1800CA3E8
 * Callers:
 *     ??_GCMemoryCachedImage@@UEAAPEAXI@Z @ 0x18008CDC0 (--_GCMemoryCachedImage@@UEAAPEAXI@Z.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800B3CD4 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800CA2D0 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMemoryCachedImage::~CMemoryCachedImage(CMemoryCachedImage *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  *(_QWORD *)this = &CResolutionSpecificMemoryCachedImage::`vftable';
  CMemoryCachedImage::Reset(this);
  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 72);
  if ( v2 )
    (**v2)(v2, 1LL);
}
