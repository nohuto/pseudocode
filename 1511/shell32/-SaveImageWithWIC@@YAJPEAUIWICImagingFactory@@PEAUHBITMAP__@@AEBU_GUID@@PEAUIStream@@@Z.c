/*
 * XREFs of ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x1800DCB1C
 * Callers:
 *     ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAUHBITMAP__@@_N@Z @ 0x1800A907C (-s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x1800D7F88 (-ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOpt.c)
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x18051D4D8 (-_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@.c)
 */

__int64 __fastcall SaveImageWithWIC(
        struct IWICImagingFactory *a1,
        HBITMAP a2,
        const struct _GUID *a3,
        struct IStream *a4)
{
  __int64 v7; // r8
  struct IWICImagingFactory *v8; // rcx
  int v9; // ebx
  const unsigned __int16 *v10; // r9
  struct IWICBitmapSource *v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)&v12);
  v9 = ConvertHBITMAPToWICBitmap(0LL, a2, v7, &v12);
  if ( v9 >= 0 )
    v9 = _SaveImageWithWIC(v8, v12, a3, v10, a4);
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v9;
}
