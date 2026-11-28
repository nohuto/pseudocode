/*
 * XREFs of ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x1800CE3AC
 * Callers:
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x1800CE18C (-_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z.c)
 *     ?GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B3A68 (-GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPE.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1804731E8 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x18047459C (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 *     ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x1804A4740 (-_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ConvertHBITMAPToWICBitmap(
        IWICImagingFactory *pWICImagingFactory,
        HBITMAP__ *hbmImage,
        unsigned int wbaco,
        IWICBitmapSource **ppWICBitmapSource)
{
  IWICImagingFactory *ptr; // rcx
  HRESULT Instance; // ebx
  IWICBitmap *v9; // rcx
  IWICImagingFactory *v10; // rcx
  Microsoft::WRL::ComPtr<IWICImagingFactory> spWICImagingFactory; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmap> spBitmap; // [rsp+68h] [rbp+38h] BYREF

  *ppWICBitmapSource = 0LL;
  spWICImagingFactory.ptr_ = pWICImagingFactory;
  if ( !pWICImagingFactory || (pWICImagingFactory->AddRef(pWICImagingFactory), (ptr = spWICImagingFactory.ptr_) == 0LL) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICImagingFactory);
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)&spWICImagingFactory.ptr_);
    if ( Instance < 0 )
      goto LABEL_7;
    ptr = spWICImagingFactory.ptr_;
  }
  spBitmap.ptr_ = 0LL;
  Instance = ptr->CreateBitmapFromHBITMAP(ptr, hbmImage, 0LL, (WICBitmapAlphaChannelOption)wbaco, &spBitmap.ptr_);
  if ( Instance >= 0 )
    Instance = spBitmap.ptr_->QueryInterface(
                 spBitmap.ptr_,
                 &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                 (void **)ppWICBitmapSource);
  v9 = spBitmap.ptr_;
  if ( spBitmap.ptr_ )
  {
    spBitmap.ptr_ = 0LL;
    v9->Release(v9);
  }
LABEL_7:
  v10 = spWICImagingFactory.ptr_;
  if ( spWICImagingFactory.ptr_ )
  {
    spWICImagingFactory.ptr_ = 0LL;
    v10->Release(v10);
  }
  return (unsigned int)Instance;
}
