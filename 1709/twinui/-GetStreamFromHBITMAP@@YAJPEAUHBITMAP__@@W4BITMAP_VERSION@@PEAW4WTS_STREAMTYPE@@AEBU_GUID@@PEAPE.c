/*
 * XREFs of ?GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B3A68
 * Callers:
 *     ?MarshalIconAsStream@CJumpViewContextMenuWrapper@@UEAAJPEAUHBITMAP__@@PEAPEAUIStream@@@Z @ 0x1802B3EE0 (-MarshalIconAsStream@CJumpViewContextMenuWrapper@@UEAAJPEAUHBITMAP__@@PEAPEAUIStream@@@Z.c)
 *     ?GetStreamFromSharedBitmap@@YAJPEAUISharedBitmap@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B7278 (-GetStreamFromSharedBitmap@@YAJPEAUISharedBitmap@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x1800CE3AC (-ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOpt.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1802B3B80 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 */

__int64 __fastcall GetStreamFromHBITMAP(
        HBITMAP__ *hbmp,
        BITMAP_VERSION pStreamType,
        WTS_STREAMTYPE *ppv,
        const _GUID *a4,
        void **bmpv)
{
  void **v5; // rdi
  int Instance; // ebx
  _GUID v9; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapSource> spSource; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IWICImagingFactory> spImagingFactory; // [rsp+78h] [rbp+38h] BYREF

  v5 = bmpv;
  spImagingFactory.ptr_ = 0LL;
  *ppv = WTSST_BMP;
  *v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImagingFactory);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&spImagingFactory.ptr_);
  if ( Instance >= 0 )
  {
    spSource.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSource);
    Instance = ConvertHBITMAPToWICBitmap(spImagingFactory.ptr_, hbmp, 0, &spSource.ptr_);
    if ( Instance >= 0 )
    {
      bmpv = 0LL;
      v9 = GUID_WICPixelFormat32bppBGRA;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&bmpv);
      Instance = GetStreamOfWICBitmapSourceWithOptions(
                   spImagingFactory.ptr_,
                   spSource.ptr_,
                   &GUID_ContainerFormatBmp,
                   &v9,
                   Telemetry,
                   (IStream **)&bmpv);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(void **, GUID *, void **))*bmpv)(
                     bmpv,
                     &GUID_0000000c_0000_0000_c000_000000000046,
                     v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&bmpv);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSource);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImagingFactory);
  return (unsigned int)Instance;
}
