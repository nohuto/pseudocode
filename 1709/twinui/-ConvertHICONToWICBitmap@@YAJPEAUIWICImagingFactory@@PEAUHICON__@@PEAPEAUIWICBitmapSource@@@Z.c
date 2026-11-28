/*
 * XREFs of ?ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z @ 0x1804742F4
 * Callers:
 *     TileIconLoader::GetBitmapFromExtractIcon @ 0x18047AE88 (TileIconLoader--GetBitmapFromExtractIcon.c)
 *     TileIconLoader::GetFallbackIcon_0 @ 0x18047B3D8 (TileIconLoader--GetFallbackIcon_0.c)
 *     TileIconLoader::GetIconFromImageList @ 0x18047BCEC (TileIconLoader--GetIconFromImageList.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CoCreateInstance_0 @ 0x1800EF021 (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ConvertHICONToWICBitmap(
        IWICImagingFactory *pWICImagingFactory,
        HICON__ *hIcon,
        IWICBitmapSource **ppWICBitmapSource)
{
  IWICImagingFactory *ptr; // rbx
  HRESULT Instance_0; // ebx
  Microsoft::WRL::ComPtr<IWICImagingFactory> spWICImagingFactory; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmap> spBitmap; // [rsp+60h] [rbp+30h] BYREF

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
      goto LABEL_7;
    ptr = spWICImagingFactory.ptr_;
  }
  spBitmap.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBitmap);
  Instance_0 = ptr->CreateBitmapFromHICON(ptr, hIcon, &spBitmap.ptr_);
  if ( Instance_0 >= 0 )
    Instance_0 = spBitmap.ptr_->QueryInterface(
                   spBitmap.ptr_,
                   &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                   (void **)ppWICBitmapSource);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBitmap);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICImagingFactory);
  return (unsigned int)Instance_0;
}
