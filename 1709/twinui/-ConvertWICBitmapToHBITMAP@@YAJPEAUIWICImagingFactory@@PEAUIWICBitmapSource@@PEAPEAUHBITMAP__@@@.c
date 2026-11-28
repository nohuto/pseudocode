/*
 * XREFs of ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1802B9B94
 * Callers:
 *     ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x1802BA6D0 (-_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStrin.c)
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z @ 0x180472F80 (-CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1804731E8 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x18028C850 (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 *     ?Convert32bppWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1802B9A68 (-Convert32bppWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall ConvertWICBitmapToHBITMAP(
        IWICImagingFactory *pWICImagingFactory,
        IWICBitmapSource *pWICBitmapSource,
        HBITMAP__ **phbmImage)
{
  int Instance; // ebx
  WICBitmapDitherType v6; // r9d
  _GUID v8; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IWICImagingFactory> spWICImagingFactory; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapSource> spBitmapSourceConverted; // [rsp+70h] [rbp+30h] BYREF

  *phbmImage = 0LL;
  spWICImagingFactory.ptr_ = pWICImagingFactory;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spWICImagingFactory);
  if ( spWICImagingFactory.ptr_
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICImagingFactory),
        Instance = CoCreateInstance(
                     &CLSID_WICImagingFactory2,
                     0LL,
                     1u,
                     &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                     (LPVOID *)&spWICImagingFactory.ptr_),
        Instance >= 0) )
  {
    spBitmapSourceConverted.ptr_ = 0LL;
    v8 = GUID_WICPixelFormat32bppBGRA;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBitmapSourceConverted);
    Instance = ConvertWICBitmapPixelFormat(
                 spWICImagingFactory.ptr_,
                 pWICBitmapSource,
                 &v8,
                 v6,
                 &spBitmapSourceConverted.ptr_);
    if ( Instance >= 0 )
      Instance = Convert32bppWICBitmapSourceToHBITMAP(spBitmapSourceConverted.ptr_, phbmImage);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBitmapSourceConverted);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICImagingFactory);
  return (unsigned int)Instance;
}
