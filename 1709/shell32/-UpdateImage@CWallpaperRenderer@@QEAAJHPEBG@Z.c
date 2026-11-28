/*
 * XREFs of ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x18044AD64
 * Callers:
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x180447E04 (-_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z @ 0x18044ABAC (-SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z.c)
 *     ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z @ 0x18044B254 (-_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x18044DF70 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 */

__int64 __fastcall CWallpaperRenderer::UpdateImage(CWallpaperRenderer *this, int a2, const unsigned __int16 *a3)
{
  HDPA *v4; // rcx
  int v7; // edi
  struct CMemoryCachedImage *Ptr; // rax

  *((_BYTE *)this + 56) = 0;
  v4 = (HDPA *)*((_QWORD *)this + 2);
  v7 = -2147467259;
  if ( v4 )
  {
    Ptr = (struct CMemoryCachedImage *)g_pfn_DPA_GetPtr(*v4, a2);
    v7 = CWallpaperRenderer::_ApplyStaticImage(this, Ptr, a3);
    if ( v7 >= 0 )
    {
      CWallpaperRenderer::SetLastUpdatedIndex(this, a2);
      CWallpaperRenderer::s_SetWallpaperToInternalFile();
    }
  }
  return (unsigned int)v7;
}
