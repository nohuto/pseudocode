/*
 * XREFs of ??1CMemoryCachedImage@@UEAA@XZ @ 0x1800A83E8
 * Callers:
 *     ??_GCMemoryCachedImage@@UEAAPEAXI@Z @ 0x1800CEC30 (--_GCMemoryCachedImage@@UEAAPEAXI@Z.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x18011BA00 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800A8390 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CMemoryCachedImage::~CMemoryCachedImage(CMemoryCachedImage *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rdi

  *(_QWORD *)this = &CResolutionSpecificMemoryCachedImage::`vftable';
  CMemoryCachedImage::Reset(this);
  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 72);
  if ( v2 )
    (**v2)(v2, 1LL);
}
