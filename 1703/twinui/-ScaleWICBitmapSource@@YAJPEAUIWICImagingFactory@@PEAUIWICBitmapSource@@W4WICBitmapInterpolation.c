/*
 * XREFs of ?ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180015E3C
 * Callers:
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180015D64 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?ScaleWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@_NPEAPEAU3@@Z @ 0x1804B33C8 (-ScaleWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@_NPEA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ScaleWICBitmapSource(
        IWICImagingFactory *pWICImagingFactory,
        IWICBitmapSource *pWICBitmapSource,
        WICBitmapInterpolationMode bitmapInterpolationMode,
        tagSIZE size,
        bool fMaintainProportions,
        Microsoft::WRL::ComPtr<IWICBitmapScaler> *ppWICScaledBitmapSource)
{
  int cx; // ebx
  Microsoft::WRL::ComPtr<IWICBitmapScaler> *v10; // r14
  int v11; // esi
  int cy; // edi
  IWICBitmapScaler *ptr; // rcx
  Microsoft::WRL::ComPtr<IWICBitmapScaler> spWICBitmapScaler; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+38h] [rbp-8h]
  unsigned int uSourceWidth; // [rsp+88h] [rbp+48h] BYREF
  tagSIZE v18; // [rsp+98h] [rbp+58h]

  v18 = size;
  v16 = -2LL;
  cx = size.cx;
  v10 = ppWICScaledBitmapSource;
  ppWICScaledBitmapSource->ptr_ = 0LL;
  v11 = pWICBitmapSource->GetSize(pWICBitmapSource, &uSourceWidth, (unsigned int *)&ppWICScaledBitmapSource);
  if ( v11 >= 0 )
  {
    cy = v18.cy;
    if ( fMaintainProportions )
    {
      if ( uSourceWidth > (unsigned int)ppWICScaledBitmapSource )
      {
        if ( MulDiv(v18.cy, (int)ppWICScaledBitmapSource, uSourceWidth) <= 1 )
          cy = 1;
        else
          cy = MulDiv(cy, (int)ppWICScaledBitmapSource, uSourceWidth);
      }
      else if ( MulDiv(cx, uSourceWidth, (int)ppWICScaledBitmapSource) <= 1 )
      {
        cx = 1;
      }
      else
      {
        cx = MulDiv(cx, uSourceWidth, (int)ppWICScaledBitmapSource);
      }
    }
    spWICBitmapScaler.ptr_ = 0LL;
    v11 = pWICImagingFactory->CreateBitmapScaler(pWICImagingFactory, (IWICBitmapScaler **)&spWICBitmapScaler);
    if ( v11 < 0
      || (v11 = spWICBitmapScaler.ptr_->Initialize(
                  spWICBitmapScaler.ptr_,
                  pWICBitmapSource,
                  cx,
                  cy,
                  bitmapInterpolationMode),
          v11 < 0) )
    {
      ptr = spWICBitmapScaler.ptr_;
    }
    else
    {
      ptr = 0LL;
      v10->ptr_ = spWICBitmapScaler.ptr_;
    }
    if ( ptr )
    {
      spWICBitmapScaler.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  return (unsigned int)v11;
}
