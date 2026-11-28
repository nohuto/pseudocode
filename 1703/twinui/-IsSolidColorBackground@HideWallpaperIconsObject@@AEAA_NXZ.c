/*
 * XREFs of ?IsSolidColorBackground@HideWallpaperIconsObject@@AEAA_NXZ @ 0x1804ABEC0
 * Callers:
 *     ?RuntimeClassInitialize@HideWallpaperIconsObject@@QEAAJXZ @ 0x1804ABF24 (-RuntimeClassInitialize@HideWallpaperIconsObject@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

_BOOL8 __fastcall HideWallpaperIconsObject::IsSolidColorBackground(HideWallpaperIconsObject *this)
{
  wchar_t szWallpaper[264]; // [rsp+20h] [rbp-228h] BYREF

  memset_0(szWallpaper, 0, 0x208uLL);
  SystemParametersInfoW(0x73u, 0x104u, szWallpaper, 0);
  return szWallpaper[0] == 0;
}
