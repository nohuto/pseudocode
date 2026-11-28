/*
 * XREFs of ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x18040C9C8
 * Callers:
 *     _lambda_39f21a691833c7decb250beae2b680cb_::operator() @ 0x18040C7E0 (_lambda_39f21a691833c7decb250beae2b680cb_--operator().c)
 *     ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x18040CBB8 (-LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Convert32bppWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1802B9A68 (-Convert32bppWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?_ConvertPixelFormat@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAU1@@Z @ 0x18040CC88 (-_ConvertPixelFormat@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAU1@@Z.c)
 *     ?_ScaleImageIfNeeded@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@AEBURect@Foundation@Windows@@PEAPEAU1@@Z @ 0x18040CD54 (-_ScaleImageIfNeeded@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@AEBURect@Foundation@Windo.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall LoadSplashScreenImageForRect(
        _MCGEN_TRACE_CONTEXT *pszImagePath,
        const Windows::Foundation::Rect *rc,
        HBITMAP__ **phbm)
{
  int Instance; // ebx
  IWICImagingFactory *ptr; // rbx
  IWICBitmapDecoder *v8; // rbx
  Microsoft::WRL::ComPtr<IWICBitmapSource> spFormatConverter; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapSource> spScaledImage; // [rsp+48h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapFrameDecode> spFrameDecode; // [rsp+50h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapDecoder> spDecoder; // [rsp+58h] [rbp-18h] BYREF
  __int64 v14; // [rsp+60h] [rbp-10h]
  Microsoft::WRL::ComPtr<IWICImagingFactory> spFactory; // [rsp+A8h] [rbp+38h] BYREF

  v14 = -2LL;
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0z(pszImagePath, &SplashScreen_ImageLoad_Start, (const wchar_t *)pszImagePath);
  spFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFactory);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&spFactory.ptr_);
  if ( Instance >= 0 )
  {
    spDecoder.ptr_ = 0LL;
    ptr = spFactory.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDecoder);
    Instance = ptr->CreateDecoderFromFilename(
                 ptr,
                 (const wchar_t *)pszImagePath,
                 &GUID_VendorMicrosoftBuiltIn,
                 0x80000000,
                 WICDecodeMetadataCacheOnDemand,
                 &spDecoder.ptr_);
    if ( Instance >= 0 )
    {
      spFrameDecode.ptr_ = 0LL;
      v8 = spDecoder.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFrameDecode);
      Instance = v8->GetFrame(v8, 0, &spFrameDecode.ptr_);
      if ( Instance >= 0 )
      {
        spScaledImage.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScaledImage);
        Instance = _ScaleImageIfNeeded(spFrameDecode.ptr_, spFactory.ptr_, rc, &spScaledImage.ptr_);
        if ( Instance >= 0 )
        {
          spFormatConverter.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFormatConverter);
          Instance = _ConvertPixelFormat(spScaledImage.ptr_, spFactory.ptr_, &spFormatConverter.ptr_);
          if ( Instance >= 0 )
            Instance = Convert32bppWICBitmapSourceToHBITMAP(spFormatConverter.ptr_, phbm);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFormatConverter);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScaledImage);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFrameDecode);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDecoder);
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &SplashScreen_ImageLoad_Stop);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFactory);
  return (unsigned int)Instance;
}
