/*
 * XREFs of ?Release@?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ @ 0x1802B0C34
 * Callers:
 *     ?Release@?$CRefHandle@PEAUHBITMAP__@@V?$CAutoHandle@PEAUHBITMAP__@@@@@@UEAAKXZ @ 0x1802B0BF0 (-Release@-$CRefHandle@PEAUHBITMAP__@@V-$CAutoHandle@PEAUHBITMAP__@@@@@@UEAAKXZ.c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x1803CBC28 (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803CC4FC (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 *     ?Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1804179F0 (-Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ??_ECNewItemSubCommand@@UEAAPEAXI@Z @ 0x1804BB250 (--_ECNewItemSubCommand@@UEAAPEAXI@Z.c)
 *     ?_Initialize@CNewItemSubCommand@@AEAAJPEBDPEBGPEAUHBITMAP__@@@Z @ 0x1804BC13C (-_Initialize@CNewItemSubCommand@@AEAAJPEBDPEBGPEAUHBITMAP__@@@Z.c)
 *     ??1CAnimatedWallpaperWindow@@MEAA@XZ @ 0x1804CBC78 (--1CAnimatedWallpaperWindow@@MEAA@XZ.c)
 *     ?v_CaptureWallpaper@CAnimatedWallpaperWindow@@MEAAHPEAUtagSIZE@@E@Z @ 0x1804CC500 (-v_CaptureWallpaper@CAnimatedWallpaperWindow@@MEAAHPEAUtagSIZE@@E@Z.c)
 *     ?CreateIconFromStreamWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@I_NPEAPEAUHICON__@@@Z @ 0x1804FEF54 (-CreateIconFromStreamWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@I_NPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DeleteObject(v1);
  return (int)v1;
}
