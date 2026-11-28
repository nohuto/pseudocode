/*
 * XREFs of ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x1800A6B2C
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800A7304 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804C3A74 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z @ 0x1804C54D0 (-_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z.c)
 * Callees:
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x180128F4C (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804C5110 (-UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z @ 0x1804C676C (-_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z.c)
 */

void __fastcall CWallpaperRenderer::_UpdateImageColorizationColorHelper(CAutoColorization **this)
{
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp+10h] BYREF

  if ( *this
    && CAutoColorization::s_AutoColorEnabled()
    && CWallpaperRenderer::_GetCurrentColorizationImages(
         (CWallpaperRenderer *)this,
         (struct CMemoryCachedImage ***)&hMem,
         &v2) >= 0 )
  {
    CAutoColorization::UpdateImageColorizationColor(*this, (struct CMemoryCachedImage **)hMem, v2);
    LocalFree(hMem);
  }
}
