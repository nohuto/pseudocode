/*
 * XREFs of ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x180076430
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x180075EC0 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180446F40 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z @ 0x180448C58 (-_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z.c)
 * Callees:
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x1800BC538 (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804487DC (-UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z @ 0x18044A684 (-_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z.c)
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
