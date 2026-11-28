/*
 * XREFs of ?Convert32bppWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1802E5C08
 * Callers:
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1802E5D34 (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x180448798 (-LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Convert32bppWICBitmapSourceToHBITMAP(IWICBitmapSource *pWICBitmapSource, HBITMAP__ **phbmBitmap)
{
  int v4; // ebx
  HBITMAP v5; // rdi
  IWICBitmapSource_vtbl *v6; // rdx
  HRESULT (__fastcall *CopyPixels)(IWICBitmapSource *, const WICRect *, unsigned int, unsigned int, unsigned __int8 *); // rax
  unsigned int uWidth; // [rsp+30h] [rbp-19h] BYREF
  unsigned int uHeight; // [rsp+34h] [rbp-15h] BYREF
  unsigned __int8 *pBits; // [rsp+38h] [rbp-11h] BYREF
  WICRect rect; // [rsp+40h] [rbp-9h] BYREF
  tagBITMAPINFO bmi; // [rsp+50h] [rbp+7h] BYREF

  *phbmBitmap = 0LL;
  v4 = pWICBitmapSource->GetSize(pWICBitmapSource, &uWidth, &uHeight);
  if ( v4 >= 0 )
  {
    memset_0(&bmi.bmiHeader.biWidth, 0, 0x28uLL);
    bmi.bmiHeader.biCompression = 0;
    bmi.bmiHeader.biWidth = uWidth;
    bmi.bmiHeader.biSize = 40;
    bmi.bmiHeader.biHeight = -uHeight;
    *(_DWORD *)&bmi.bmiHeader.biPlanes = 2097153;
    v5 = CreateDIBSection(0LL, &bmi, 0, (void **)&pBits, 0LL, 0);
    if ( v5 )
    {
      v6 = pWICBitmapSource->__vftable;
      rect.X = 0;
      rect.Y = 0;
      rect.Height = uHeight;
      CopyPixels = v6->CopyPixels;
      rect.Width = uWidth;
      v4 = CopyPixels(pWICBitmapSource, &rect, 4 * uWidth, 4 * uHeight * uWidth, pBits);
      if ( v4 < 0 )
        DeleteObject(v5);
      else
        *phbmBitmap = v5;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
