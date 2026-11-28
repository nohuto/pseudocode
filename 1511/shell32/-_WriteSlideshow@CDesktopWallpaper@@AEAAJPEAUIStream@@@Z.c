/*
 * XREFs of ?_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804C32B4
 * Callers:
 *     ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z @ 0x1804C14E0 (-Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804C0E00 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z @ 0x1804C0EE0 (-GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z.c)
 *     ?GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ @ 0x1804C47A8 (-GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::_WriteSlideshow(CDesktopWallpaper *this, struct IStream *a2)
{
  HRESULT SlideshowOptions; // esi
  LPPERSISTSTREAM pPStm; // [rsp+20h] [rbp-20h] BYREF
  struct IShellItemArray *pv; // [rsp+28h] [rbp-18h] BYREF

  SlideshowOptions = CDesktopWallpaper::GetSlideshowOptions(
                       (CDesktopWallpaper *)((char *)this + 32),
                       (enum DESKTOP_SLIDESHOW_OPTIONS *)&pv,
                       (unsigned int *)&pPStm);
  if ( SlideshowOptions >= 0 )
  {
    SlideshowOptions = IStream_Write(a2, &pv, 4u);
    if ( SlideshowOptions >= 0 )
    {
      SlideshowOptions = IStream_Write(a2, &pPStm, 4u);
      if ( SlideshowOptions >= 0 )
      {
        LODWORD(pPStm) = CWallpaperRenderer::GetLastUpdatedIndex((CDesktopWallpaper *)((char *)this + 48));
        SlideshowOptions = IStream_Write(a2, &pPStm, 4u);
        if ( SlideshowOptions >= 0 )
        {
          SlideshowOptions = CDesktopWallpaper::GetSlideshow((CDesktopWallpaper *)((char *)this + 32), &pv);
          if ( SlideshowOptions >= 0 )
          {
            SlideshowOptions = ((__int64 (__fastcall *)(struct IShellItemArray *, GUID *, LPPERSISTSTREAM *))pv->lpVtbl->QueryInterface)(
                                 pv,
                                 &GUID_00000109_0000_0000_c000_000000000046,
                                 &pPStm);
            if ( SlideshowOptions >= 0 )
            {
              SlideshowOptions = OleSaveToStream(pPStm, a2);
              ((void (__fastcall *)(LPPERSISTSTREAM))pPStm->lpVtbl->Release)(pPStm);
            }
            ((void (__fastcall *)(struct IShellItemArray *))pv->lpVtbl->Release)(pv);
          }
        }
      }
    }
  }
  return (unsigned int)SlideshowOptions;
}
