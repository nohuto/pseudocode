/*
 * XREFs of ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180445CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x1800CA538 (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x1800CA79C (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800CBF44 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::CreateInstance(
        CDesktopWallpaper *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v5; // ebx
  CDesktopWallpaper *v6; // rdi

  *a4 = 0LL;
  v5 = -2147221232;
  if ( !a2 )
  {
    v6 = (CDesktopWallpaper *)((char *)this - 16);
    v5 = QISearch((char *)this - 16, &stru_1804ECF10, a3, a4);
    if ( v5 >= 0 )
    {
      CDesktopWallpaper::Initialize(v6);
      CWallpaperRenderer::InitializeImages((CDesktopWallpaper *)((char *)this + 32), 0);
      CDesktopWallpaper::_FullyInitializeSlideshow((HWND *)v6);
    }
  }
  return (unsigned int)v5;
}
