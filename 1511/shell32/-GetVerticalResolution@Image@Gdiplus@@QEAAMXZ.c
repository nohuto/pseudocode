/*
 * XREFs of ?GetVerticalResolution@Image@Gdiplus@@QEAAMXZ @ 0x18030BE20
 * Callers:
 *     ?GetResolution@CImageData@@UEAAJPEAK0@Z @ 0x18030BC30 (-GetResolution@CImageData@@UEAAJPEAK0@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x18030C5C0 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

float __fastcall Gdiplus::Image::GetVerticalResolution(Gdiplus::Image *this)
{
  __int64 v2; // rcx
  int ImageVerticalResolution; // eax
  float v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 1);
  v5 = 0.0;
  ImageVerticalResolution = GdipGetImageVerticalResolution(v2, &v5);
  if ( ImageVerticalResolution )
    *((_DWORD *)this + 4) = ImageVerticalResolution;
  return v5;
}
