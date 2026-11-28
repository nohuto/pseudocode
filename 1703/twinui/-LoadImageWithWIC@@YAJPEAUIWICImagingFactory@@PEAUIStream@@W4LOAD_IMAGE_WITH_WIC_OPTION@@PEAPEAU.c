/*
 * XREFs of ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAPEAUIWICBitmapFrameDecode@@PEAU_GUID@@@Z @ 0x1804AA6E8
 * Callers:
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@@Z @ 0x1804ABA04 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CoCreateInstance_0 @ 0x1800FF074 (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LoadImageWithWIC(
        IWICImagingFactory *pWICImagingFactory,
        IStream *pStream,
        LOAD_IMAGE_WITH_WIC_OPTION ppWICBitmapSource,
        IWICBitmapSource **a4,
        IWICBitmapFrameDecode **spDecoder)
{
  IWICImagingFactory *ptr; // rbx
  HRESULT Instance_0; // ebx
  IWICBitmapFrameDecode **v9; // rbx
  Microsoft::WRL::ComPtr<IWICImagingFactory> spWICImagingFactory; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapFrameDecode> spBitmapFrameDecode; // [rsp+68h] [rbp+38h] BYREF

  *a4 = 0LL;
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
      goto LABEL_9;
    ptr = spWICImagingFactory.ptr_;
  }
  spDecoder = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDecoder);
  Instance_0 = ptr->CreateDecoderFromStream(
                 ptr,
                 pStream,
                 &GUID_VendorMicrosoftBuiltIn,
                 WICDecodeMetadataCacheOnDemand,
                 (IWICBitmapDecoder **)&spDecoder);
  if ( Instance_0 >= 0 )
  {
    spBitmapFrameDecode.ptr_ = 0LL;
    v9 = spDecoder;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBitmapFrameDecode);
    Instance_0 = ((__int64 (__fastcall *)(IWICBitmapFrameDecode **, _QWORD, Microsoft::WRL::ComPtr<IWICBitmapFrameDecode> *))(*v9)[13].__vftable)(
                   v9,
                   0LL,
                   &spBitmapFrameDecode);
    if ( Instance_0 >= 0 )
      Instance_0 = spBitmapFrameDecode.ptr_->QueryInterface(
                     spBitmapFrameDecode.ptr_,
                     &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                     (void **)a4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBitmapFrameDecode);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDecoder);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICImagingFactory);
  return (unsigned int)Instance_0;
}
