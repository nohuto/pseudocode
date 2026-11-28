/*
 * XREFs of ?Convert32bppIWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1800EFF28
 * Callers:
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x1800EFC2C (-_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z.c)
 *     ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUHBITMAP__@@@Z @ 0x180313350 (-ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAU.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Convert32bppIWICBitmapSourceToHBITMAP(IWICBitmapSource *pBitmapSource, HBITMAP__ **phbmp)
{
  int v4; // ebx
  HBITMAP v5; // rdi
  IWICBitmapSource_vtbl *v6; // r10
  HRESULT (__fastcall *CopyPixels)(IWICBitmapSource *, const WICRect *, unsigned int, unsigned int, unsigned __int8 *); // rax
  unsigned int nWidth; // [rsp+30h] [rbp-19h] BYREF
  unsigned int nHeight; // [rsp+34h] [rbp-15h] BYREF
  unsigned __int8 *pBits; // [rsp+38h] [rbp-11h] BYREF
  WICRect rect; // [rsp+40h] [rbp-9h] BYREF
  tagBITMAPINFO bmi; // [rsp+50h] [rbp+7h] BYREF

  *phbmp = 0LL;
  v4 = pBitmapSource->GetSize(pBitmapSource, &nWidth, &nHeight);
  if ( v4 >= 0 )
  {
    memset_0(&bmi.bmiHeader.biWidth, 0, 0x28uLL);
    bmi.bmiHeader.biCompression = 0;
    pBits = 0LL;
    bmi.bmiHeader.biWidth = nWidth;
    bmi.bmiHeader.biSize = 40;
    bmi.bmiHeader.biHeight = -nHeight;
    *(_DWORD *)&bmi.bmiHeader.biPlanes = 2097153;
    v5 = CreateDIBSection(0LL, &bmi, 0, (void **)&pBits, 0LL, 0);
    if ( v5 )
    {
      v6 = pBitmapSource->__vftable;
      rect.X = 0;
      rect.Y = 0;
      CopyPixels = v6->CopyPixels;
      rect.Height = nHeight;
      rect.Width = nWidth;
      v4 = CopyPixels(pBitmapSource, &rect, 4 * nWidth, 4 * nHeight * nWidth, pBits);
      if ( v4 < 0 )
        DeleteObject(v5);
      else
        *phbmp = v5;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
