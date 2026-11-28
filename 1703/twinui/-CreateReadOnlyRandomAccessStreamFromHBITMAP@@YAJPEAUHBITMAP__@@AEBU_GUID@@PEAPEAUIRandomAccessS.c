/*
 * XREFs of ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1804DF2C8
 * Callers:
 *     ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1804DF730 (-Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationMo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1802E0450 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 *     ?CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1804DF3DC (-CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@.c)
 */

__int64 __fastcall CreateReadOnlyRandomAccessStreamFromHBITMAP(
        HBITMAP__ *hBitmap,
        const _GUID *ppReadOnlyStream,
        Windows::Storage::Streams::IRandomAccessStream **a3)
{
  int Instance; // ebx
  IWICImagingFactory *ptr; // rbx
  _GUID v8; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IWICImagingFactory> spImagingFactory; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IStream> spBmpStream; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmap> spWICBitmap; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  spImagingFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImagingFactory);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&spImagingFactory.ptr_);
  if ( Instance >= 0 )
  {
    spWICBitmap.ptr_ = 0LL;
    ptr = spImagingFactory.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICBitmap);
    Instance = ptr->CreateBitmapFromHBITMAP(ptr, hBitmap, 0LL, WICBitmapUseAlpha, &spWICBitmap.ptr_);
    if ( Instance >= 0 )
    {
      spBmpStream.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBmpStream);
      v8 = GUID_WICPixelFormat32bppBGRA;
      Instance = GetStreamOfWICBitmapSourceWithOptions(
                   (IStream **)spImagingFactory.ptr_,
                   spWICBitmap.ptr_,
                   &GUID_ContainerFormatBmp,
                   &v8,
                   None,
                   &spBmpStream.ptr_);
      if ( Instance >= 0 )
        Instance = CreateReadOnlyRandomAccessStreamOverStream(spBmpStream.ptr_, a3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBmpStream);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICBitmap);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImagingFactory);
  return (unsigned int)Instance;
}
