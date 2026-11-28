/*
 * XREFs of ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x180026A08
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180026060 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z @ 0x180026280 (-GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z.c)
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x180026300 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x18030C5C0 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z @ 0x18030C9F4 (-_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall Gdiplus::Image::GetWidth(Gdiplus::Image *this)
{
  int ImageWidth; // eax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  ImageWidth = GdipGetImageWidth(*((_QWORD *)this + 1), &v4);
  if ( ImageWidth )
    *((_DWORD *)this + 4) = ImageWidth;
  return v4;
}
