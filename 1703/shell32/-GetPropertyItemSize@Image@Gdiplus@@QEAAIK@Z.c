/*
 * XREFs of ?GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z @ 0x180276990
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x18002C580 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z @ 0x180277538 (-_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z.c)
 *     ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z @ 0x18027779C (-_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall Gdiplus::Image::GetPropertyItemSize(Gdiplus::Image *this, __int64 a2)
{
  int PropertyItemSize; // eax
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  PropertyItemSize = GdipGetPropertyItemSize(*((_QWORD *)this + 1), a2, &v5);
  if ( PropertyItemSize )
    *((_DWORD *)this + 4) = PropertyItemSize;
  return v5;
}
