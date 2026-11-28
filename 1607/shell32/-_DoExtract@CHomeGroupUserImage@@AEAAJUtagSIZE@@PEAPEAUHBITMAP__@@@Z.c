/*
 * XREFs of ?_DoExtract@CHomeGroupUserImage@@AEAAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18038EE4C
 * Callers:
 *     ?Extract@CHomeGroupUserImage@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18038D430 (-Extract@CHomeGroupUserImage@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x18038D450 (-Extract@CHomeGroupUserImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?GetThumbnail@CHomeGroupUserImage@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18038E0E0 (-GetThumbnail@CHomeGroupUserImage@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?GetWideThumbnailHeightFromWidth@@YAII@Z @ 0x180301AE4 (-GetWideThumbnailHeightFromWidth@@YAII@Z.c)
 *     ?GetHomeGroupUserTileBitmap@@YAJPEBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAUHBITMAP__@@@Z @ 0x1804FC66C (-GetHomeGroupUserTileBitmap@@YAJPEBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAUHBITMAP__@@@Z.c)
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
