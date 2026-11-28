/*
 * XREFs of ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x1804AA8C0
 * Callers:
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x1804AAC0C (-WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z @ 0x1804AAAB0 (-WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptio.c)
 */

__int64 __fastcall WICCreateCachedOrientedBitmapSource(
        IWICImagingFactory *pFactory,
        IWICBitmapFlipRotator *pSourceBitmap,
        IWICMetadataQueryReader *pQueryReader,
        IWICBitmapFlipRotator **ppOutputBitmap)
{
  int v7; // ebx
  IWICImagingFactory_vtbl *v8; // rax
  IWICImagingFactory_vtbl *v9; // rax
  IWICBitmapFlipRotator *v10; // rcx
  IWICBitmapFlipRotator *pFlipRotator; // [rsp+30h] [rbp-10h] BYREF
  IWICBitmap *pCachedBitmap; // [rsp+38h] [rbp-8h] BYREF
  WICBitmapTransformOptions transformOptions; // [rsp+78h] [rbp+38h] BYREF

  *ppOutputBitmap = 0LL;
  transformOptions = WICBitmapTransformRotate0;
  v7 = WICGetTransformOptionFromMetadata(pQueryReader, &transformOptions);
  if ( v7 >= 0 )
  {
    if ( transformOptions == WICBitmapTransformRotate0 )
    {
      *ppOutputBitmap = pSourceBitmap;
      pSourceBitmap->AddRef(pSourceBitmap);
      return (unsigned int)v7;
    }
    v8 = pFactory->__vftable;
    pFlipRotator = 0LL;
    v7 = v8->CreateBitmapFlipRotator(pFactory, &pFlipRotator);
    if ( v7 < 0 )
      return (unsigned int)v7;
    if ( (transformOptions & 0x11) != 0 || transformOptions == WICBitmapTransformRotate180 )
    {
      v9 = pFactory->__vftable;
      pCachedBitmap = 0LL;
      v7 = v9->CreateBitmapFromSource(pFactory, pSourceBitmap, WICBitmapCacheOnLoad, &pCachedBitmap);
      if ( v7 < 0 )
      {
LABEL_12:
        pFlipRotator->Release(pFlipRotator);
        return (unsigned int)v7;
      }
      v7 = pFlipRotator->Initialize(pFlipRotator, pCachedBitmap, transformOptions);
      pCachedBitmap->Release(pCachedBitmap);
    }
    else
    {
      v7 = pFlipRotator->Initialize(pFlipRotator, pSourceBitmap, transformOptions);
    }
    if ( v7 >= 0 )
    {
      v10 = pFlipRotator;
      *ppOutputBitmap = pFlipRotator;
      v10->AddRef(v10);
    }
    goto LABEL_12;
  }
  return (unsigned int)v7;
}
