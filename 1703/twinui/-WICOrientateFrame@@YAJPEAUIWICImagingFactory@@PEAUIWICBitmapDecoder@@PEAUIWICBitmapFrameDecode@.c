/*
 * XREFs of ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x1804AAC0C
 * Callers:
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAU_GUID@@PEAPEAUIWICBitmapFrameDecode@@@Z @ 0x1804ABA8C (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitma.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x1804AA8C0 (-WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICM.c)
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x1804AA9F8 (-WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadat.c)
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x1804AAB80 (-WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z.c)
 */

__int64 __fastcall WICOrientateFrame(
        IWICImagingFactory *pFactory,
        IWICBitmapDecoder *pDecoder,
        IWICBitmapFlipRotator *pFrameDecode,
        bool fCacheBitmap,
        IWICBitmapFlipRotator **ppOutputBitmap)
{
  IWICBitmapFlipRotator **v5; // rsi
  unsigned int v7; // edi
  IWICBitmapFrameDecode_vtbl *v10; // rax
  unsigned int v11; // eax
  IWICBitmapSource_vtbl *AddRef; // rax

  v5 = ppOutputBitmap;
  v7 = 0;
  *ppOutputBitmap = 0LL;
  if ( WICIsOrientationSupported(pDecoder)
    && (v10 = (IWICBitmapFrameDecode_vtbl *)pFrameDecode->__vftable,
        ppOutputBitmap = 0LL,
        v10->GetMetadataQueryReader((IWICBitmapFrameDecode *)pFrameDecode, (IWICMetadataQueryReader **)&ppOutputBitmap) >= 0) )
  {
    if ( fCacheBitmap )
      v11 = WICCreateCachedOrientedBitmapSource(pFactory, pFrameDecode, (IWICMetadataQueryReader *)ppOutputBitmap, v5);
    else
      v11 = WICCreateOrientedBitmapSource(pFactory, pFrameDecode, (IWICMetadataQueryReader *)ppOutputBitmap, v5);
    v7 = v11;
    AddRef = (IWICBitmapSource_vtbl *)(*ppOutputBitmap)[2].__vftable;
  }
  else
  {
    *v5 = pFrameDecode;
    AddRef = (IWICBitmapSource_vtbl *)pFrameDecode->AddRef;
  }
  ((void (*)(void))AddRef)();
  return v7;
}
