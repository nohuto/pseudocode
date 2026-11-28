/*
 * XREFs of ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAU_GUID@@PEAPEAUIWICBitmapFrameDecode@@@Z @ 0x1804ABA8C
 * Callers:
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z @ 0x1804AA598 (-CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z.c)
 *     ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x1804C8FD0 (-ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CoCreateInstance_0 @ 0x1800FF074 (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x1804AAC0C (-WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@.c)
 */

__int64 __fastcall LoadImageWithWIC(
        IWICImagingFactory *pWICImagingFactory,
        const wchar_t *pszPath,
        LOAD_IMAGE_WITH_WIC_OPTION option,
        IWICBitmapFlipRotator **ppWICBitmapSource,
        IWICBitmapDecoder *spDecoder)
{
  IWICImagingFactory *ptr; // rbx
  HRESULT Instance_0; // ebx
  IWICBitmapDecoder *v10; // rbx
  HRESULT v11; // eax
  Microsoft::WRL::ComPtr<IWICImagingFactory> spWICImagingFactory; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapFrameDecode> spBitmapFrameDecode; // [rsp+78h] [rbp+38h] BYREF

  *ppWICBitmapSource = 0LL;
  spWICImagingFactory.ptr_ = pWICImagingFactory;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spWICImagingFactory);
  ptr = spWICImagingFactory.ptr_;
  if ( !spWICImagingFactory.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICImagingFactory);
    Instance_0 = CoCreateInstance_0(
                   &CLSID_WICImagingFactory2,
                   0LL,
                   1u,
                   &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                   (LPVOID *)&spWICImagingFactory.ptr_);
    if ( Instance_0 < 0 )
      goto LABEL_12;
    ptr = spWICImagingFactory.ptr_;
  }
  spDecoder = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDecoder);
  Instance_0 = ptr->CreateDecoderFromFilename(
                 ptr,
                 pszPath,
                 &GUID_VendorMicrosoftBuiltIn,
                 0x80000000,
                 WICDecodeMetadataCacheOnDemand,
                 &spDecoder);
  if ( Instance_0 >= 0 )
  {
    spBitmapFrameDecode.ptr_ = 0LL;
    v10 = spDecoder;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBitmapFrameDecode);
    Instance_0 = v10->GetFrame(v10, 0, &spBitmapFrameDecode.ptr_);
    if ( Instance_0 >= 0 )
    {
      if ( option )
        v11 = WICOrientateFrame(
                spWICImagingFactory.ptr_,
                spDecoder,
                (IWICBitmapFlipRotator *)spBitmapFrameDecode.ptr_,
                option == LIWW_ORIENTATE_AND_CACHE,
                ppWICBitmapSource);
      else
        v11 = spBitmapFrameDecode.ptr_->QueryInterface(
                spBitmapFrameDecode.ptr_,
                &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                (void **)ppWICBitmapSource);
      Instance_0 = v11;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBitmapFrameDecode);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDecoder);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICImagingFactory);
  return (unsigned int)Instance_0;
}
