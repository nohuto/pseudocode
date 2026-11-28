/*
 * XREFs of ?_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x180448760
 * Callers:
 *     ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z @ 0x180446A70 (-Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804460B0 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z @ 0x1804461A0 (-GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_WriteSlideshow(CDesktopWallpaper *this, struct IStream *a2)
{
  HRESULT SlideshowOptions; // ebx
  __int64 v5; // rax
  int v6; // ecx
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
        v5 = *((_QWORD *)this + 8);
        v6 = -1;
        if ( v5 )
          v6 = *(_DWORD *)(v5 + 324);
        LODWORD(pPStm) = v6;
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
