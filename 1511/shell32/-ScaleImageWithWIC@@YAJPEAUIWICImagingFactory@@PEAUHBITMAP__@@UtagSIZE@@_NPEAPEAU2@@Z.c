/*
 * XREFs of ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18051CE3C
 * Callers:
 *     ?CombineThumbnails@CFolderThumbnail@@AEAAJAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1804653DC (-CombineThumbnails@CFolderThumbnail@@AEAAJAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@U.c)
 *     ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180465550 (-Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?CreateIconFromStreamWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@I_NPEAPEAUHICON__@@@Z @ 0x18050A2F0 (-CreateIconFromStreamWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@I_NPEAPEAUHICON__@@@Z.c)
 *     ?_ScaleUserTile@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAU2@@Z @ 0x18050FF18 (-_ScaleUserTile@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x1800D7F88 (-ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOpt.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x18051C82C (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18051CEF8 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 */

__int64 __fastcall ScaleImageWithWIC(
        struct IWICImagingFactory *a1,
        HBITMAP a2,
        struct tagSIZE a3,
        __int64 a4,
        HBITMAP *a5)
{
  HBITMAP *v5; // rsi
  __int64 v8; // r8
  int v9; // ebx
  bool v10; // r9
  struct IWICBitmapSource *v12[2]; // [rsp+30h] [rbp-10h] BYREF

  v5 = a5;
  v12[0] = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)v12);
  v9 = ConvertHBITMAPToWICBitmap(a1, a2, v8, v12);
  if ( v9 >= 0 )
  {
    a5 = 0LL;
    Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)&a5);
    v9 = ScaleImageWithWIC(a1, v12[0], a3, v10, (struct IWICBitmapSource **)&a5);
    if ( v9 >= 0 )
      v9 = ConvertWICBitmapToHBITMAP(a1, (struct IWICBitmapSource *)a5, v5);
    Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)&a5);
  }
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)v12);
  return (unsigned int)v9;
}
