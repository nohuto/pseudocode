/*
 * XREFs of ?ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ @ 0x1800CBEBC
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CA7F0 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ @ 0x1800C9BD4 (-ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ.c)
 */

void __fastcall CWallpaperRenderer::ReleaseResolutionIndependentImageResources(CWallpaperRenderer *this)
{
  _QWORD *v1; // rax
  int v3; // ebx
  int v4; // ebx
  INT_PTR v5; // rsi
  CMemoryCachedImage *Ptr; // rax
  CMemoryCachedImage *v7; // rcx

  v1 = (_QWORD *)*((_QWORD *)this + 2);
  if ( v1 )
  {
    v3 = *v1 ? *(_DWORD *)*v1 : 0;
    v4 = v3 - 1;
    if ( v4 >= 0 )
    {
      v5 = v4;
      do
      {
        Ptr = (CMemoryCachedImage *)g_pfn_DPA_GetPtr(**((HDPA **)this + 2), v5);
        if ( Ptr && *((_WORD *)Ptr + 20) )
          CMemoryCachedImage::ReleaseImageResources(Ptr);
        --v5;
        --v4;
      }
      while ( v4 >= 0 );
    }
  }
  v7 = (CMemoryCachedImage *)*((_QWORD *)this + 1);
  if ( v7 )
  {
    if ( *((_WORD *)v7 + 20) )
      CMemoryCachedImage::ReleaseImageResources(v7);
  }
}
