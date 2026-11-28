/*
 * XREFs of ?_EnsureImage@CImageData@@AEAAJXZ @ 0x180048D58
 * Callers:
 *     ?IsTransparent@CImageData@@UEAAJXZ @ 0x18000CA30 (-IsTransparent@CImageData@@UEAAJXZ.c)
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x18000CA60 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z @ 0x180048D00 (-GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z.c)
 *     ?GetDelay@CImageData@@UEAAJPEAK@Z @ 0x180320EC0 (-GetDelay@CImageData@@UEAAJPEAK@Z.c)
 *     ?GetPageCount@CImageData@@UEAAJPEAK@Z @ 0x180321080 (-GetPageCount@CImageData@@UEAAJPEAK@Z.c)
 *     ?GetPixelFormat@CImageData@@UEAAJPEAH@Z @ 0x1803210A0 (-GetPixelFormat@CImageData@@UEAAJPEAH@Z.c)
 *     ?GetRawDataFormat@CImageData@@UEAAJPEAU_GUID@@@Z @ 0x180321130 (-GetRawDataFormat@CImageData@@UEAAJPEAU_GUID@@@Z.c)
 *     ?GetResolution@CImageData@@UEAAJPEAK0@Z @ 0x180321160 (-GetResolution@CImageData@@UEAAJPEAK0@Z.c)
 *     ?IsVector@CImageData@@UEAAJXZ @ 0x180321440 (-IsVector@CImageData@@UEAAJXZ.c)
 *     ?Rotate@CImageData@@UEAAJK@Z @ 0x1803216B0 (-Rotate@CImageData@@UEAAJK@Z.c)
 *     ?Save@CImageData@@UEAAJPEAUIStream@@H@Z @ 0x180321820 (-Save@CImageData@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x180321870 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x180321A80 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     ?_GetDisplayedImage@CImageData@@AEAAJXZ @ 0x180322098 (-_GetDisplayedImage@CImageData@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImageData::_EnsureImage(CImageData *this)
{
  if ( *((_DWORD *)this + 21) && *((_QWORD *)this + 13) )
    return 0LL;
  else
    return 2147500037LL;
}
