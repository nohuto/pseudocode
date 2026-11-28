/*
 * XREFs of ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1802B3B80
 * Callers:
 *     ?GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B3A68 (-GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPE.c)
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x1803456A4 (-_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@.c)
 *     TileIconLoader::SerializeBitmap @ 0x18047CE2C (TileIconLoader--SerializeBitmap.c)
 *     ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1804A2D88 (-CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessS.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     SHCreateMemoryStream @ 0x180203F54 (SHCreateMemoryStream.c)
 *     ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x1802B3518 (-AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_.c)
 */

__int64 __fastcall GetStreamOfWICBitmapSourceWithOptions(
        IStream **pWICImagingFactory,
        IWICBitmapSource *pWICBitmapSource,
        const _GUID *guidContainerFormat,
        _GUID *pixelFormat,
        EncodingOptions options,
        IStream **ppStreamOut)
{
  IStream **v6; // rsi
  int Instance; // edi
  IStream **v11; // rbx
  IStream *ptr; // rbx
  Microsoft::WRL::ComPtr<IStream> spImageStream; // [rsp+30h] [rbp-20h] BYREF
  _GUID v15; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapEncoder> spWICEncoder; // [rsp+80h] [rbp+30h] BYREF

  v6 = ppStreamOut;
  ppStreamOut = pWICImagingFactory;
  *v6 = 0LL;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&ppStreamOut);
  if ( ppStreamOut
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppStreamOut),
        Instance = CoCreateInstance(
                     &CLSID_WICImagingFactory2,
                     0LL,
                     1u,
                     &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                     (LPVOID *)&ppStreamOut),
        Instance >= 0) )
  {
    spImageStream.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImageStream);
    Instance = SHCreateMemoryStream(0LL, 0, &spImageStream.ptr_);
    if ( Instance >= 0 )
    {
      spWICEncoder.ptr_ = 0LL;
      v11 = ppStreamOut;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICEncoder);
      Instance = ((__int64 (__fastcall *)(IStream **, const _GUID *, GUID *, Microsoft::WRL::ComPtr<IWICBitmapEncoder> *))(*v11)[8].__vftable)(
                   v11,
                   guidContainerFormat,
                   &GUID_VendorMicrosoft,
                   &spWICEncoder);
      if ( Instance >= 0 )
      {
        ptr = spImageStream.ptr_;
        Instance = spWICEncoder.ptr_->Initialize(spWICEncoder.ptr_, spImageStream.ptr_, WICBitmapEncoderNoCache);
        if ( Instance >= 0 )
        {
          v15 = *pixelFormat;
          Instance = AddFrameToWICBitmap(
                       (IWICImagingFactory *)ppStreamOut,
                       spWICEncoder.ptr_,
                       pWICBitmapSource,
                       &v15,
                       options);
          if ( Instance >= 0 )
          {
            Instance = spWICEncoder.ptr_->Commit(spWICEncoder.ptr_);
            if ( Instance >= 0 )
            {
              Instance = ptr->Seek(ptr, `GetStreamOfWICBitmapSourceWithOptions'::`23'::lnBeginning, 0, 0LL);
              if ( Instance >= 0 )
              {
                Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spImageStream);
                Instance = 0;
                *v6 = ptr;
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICEncoder);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImageStream);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppStreamOut);
  return (unsigned int)Instance;
}
