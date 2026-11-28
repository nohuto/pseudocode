/*
 * XREFs of ?_DoExtract@CHomeGroupUserImage@@AEAAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1802F684C
 * Callers:
 *     ?Extract@CHomeGroupUserImage@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1802F5120 (-Extract@CHomeGroupUserImage@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1802F5130 (-Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?GetThumbnail@CHomeGroupUserImage@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1802F5D10 (-GetThumbnail@CHomeGroupUserImage@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?GetWideThumbnailHeightFromWidth@@YAII@Z @ 0x1802510E4 (-GetWideThumbnailHeightFromWidth@@YAII@Z.c)
 */

__int64 __fastcall CHomeGroupUserImage::_DoExtract(CHomeGroupUserImage *this, struct tagSIZE a2, HBITMAP *a3)
{
  struct tagSIZE v6; // [rsp+38h] [rbp+10h]

  v6.cx = a2.cx;
  if ( (*((_BYTE *)this + 72) & 5) == 5 )
  {
    v6.cy = GetWideThumbnailHeightFromWidth(a2.cx);
    a2 = v6;
  }
  return GetHomeGroupUserTileBitmap(
           *((const unsigned __int16 **)this + 7),
           a2,
           (enum WTS_CONTEXTFLAGS)*((_DWORD *)this + 18),
           a3);
}
