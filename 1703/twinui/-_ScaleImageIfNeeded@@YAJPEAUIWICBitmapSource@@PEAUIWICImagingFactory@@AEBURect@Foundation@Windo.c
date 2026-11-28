/*
 * XREFs of ?_ScaleImageIfNeeded@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@AEBURect@Foundation@Windows@@PEAPEAU1@@Z @ 0x180448B0C
 * Callers:
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x180448798 (-LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _ScaleImageIfNeeded(
        IWICBitmapSource *pBitmapSource,
        IWICImagingFactory *pFactory,
        const Windows::Foundation::Rect *rc,
        IWICBitmapSource **ppScaledBitmap)
{
  int v8; // ebx
  IWICBitmapScaler *ptr; // rcx
  Microsoft::WRL::ComPtr<IWICBitmapScaler> spScaler; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+38h] [rbp-8h]
  unsigned int cPixelWidth; // [rsp+60h] [rbp+20h] BYREF
  unsigned int cPixelHeight; // [rsp+78h] [rbp+38h] BYREF

  v12 = -2LL;
  *ppScaledBitmap = 0LL;
  if ( pBitmapSource->GetSize(pBitmapSource, &cPixelWidth, &cPixelHeight) >= 0
    && cPixelWidth == (int)rc->Width
    && cPixelHeight == (int)rc->Height )
  {
    v8 = 0;
    *ppScaledBitmap = pBitmapSource;
    pBitmapSource->AddRef(pBitmapSource);
  }
  else
  {
    spScaler.ptr_ = 0LL;
    v8 = pFactory->CreateBitmapScaler(pFactory, (IWICBitmapScaler **)&spScaler);
    if ( v8 >= 0 )
    {
      v8 = spScaler.ptr_->Initialize(
             spScaler.ptr_,
             pBitmapSource,
             (int)rc->Width,
             (int)rc->Height,
             WICBitmapInterpolationModeFant);
      if ( v8 >= 0 )
        v8 = spScaler.ptr_->QueryInterface(
               spScaler.ptr_,
               &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
               (void **)ppScaledBitmap);
    }
    ptr = spScaler.ptr_;
    if ( spScaler.ptr_ )
    {
      spScaler.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  return (unsigned int)v8;
}
