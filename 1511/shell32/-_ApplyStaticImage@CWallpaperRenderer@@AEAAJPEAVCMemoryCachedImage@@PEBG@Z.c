/*
 * XREFs of ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z @ 0x1804C54D0
 * Callers:
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x1804C5094 (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 * Callees:
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x1800A6B2C (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800A70DC (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CWallpaperRenderer::_ApplyStaticImage(
        CAutoColorization **this,
        struct CMemoryCachedImage *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v4; // rsi
  int v5; // ebx
  char v7; // [rsp+20h] [rbp-28h]

  v4 = a3;
  v7 = 1;
  LOBYTE(a3) = *a3 == 0;
  v5 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, const unsigned __int16 *, const unsigned __int16 *, _QWORD, char))(*(_QWORD *)a2 + 8LL))(
         a2,
         v4,
         a3,
         0LL,
         v7);
  if ( v5 >= 0 )
    CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
  CWallpaperRenderer::Invalidate((CWallpaperRenderer *)this, 1, 0);
  return (unsigned int)v5;
}
