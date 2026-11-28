/*
 * XREFs of ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@@Z @ 0x1804743C4
 * Callers:
 *     ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x1802BA6D0 (-_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStrin.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAPEAUIWICBitmapFrameDecode@@PEAU_GUID@@@Z @ 0x1804730D0 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAU.c)
 */

__int64 __fastcall LoadImageWithWIC(
        IWICImagingFactory *pWICImagingFactory,
        HINSTANCE__ *hmodResourceModule,
        const wchar_t *pwszResourceName,
        LOAD_IMAGE_WITH_WIC_OPTION ppWICBitmapSource,
        IWICBitmapSource **spstrm)
{
  IWICBitmapSource **v5; // rsi
  int ImageWithWIC; // ebx
  LOAD_IMAGE_WITH_WIC_OPTION v10; // r8d
  IWICBitmapFrameDecode **v12; // [rsp+20h] [rbp-18h]

  v5 = spstrm;
  spstrm = 0LL;
  *v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spstrm);
  ImageWithWIC = SHCreateStreamOnModuleResourceW(hmodResourceModule, pwszResourceName, L"Image", &spstrm);
  if ( ImageWithWIC >= 0 )
    ImageWithWIC = LoadImageWithWIC(pWICImagingFactory, (IStream *)spstrm, v10, v5, v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spstrm);
  return (unsigned int)ImageWithWIC;
}
