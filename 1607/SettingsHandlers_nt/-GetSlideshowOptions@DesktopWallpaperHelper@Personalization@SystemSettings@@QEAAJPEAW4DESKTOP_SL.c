/*
 * XREFs of ?GetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z @ 0x1801A157C
 * Callers:
 *     ?GetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180178460 (-GetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAA_NXZ @ 0x1801787F0 (-GetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?SetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18017BE60 (-SetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18017C460 (-SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::DesktopWallpaperHelper::GetSlideshowOptions(
        SystemSettings::Personalization::DesktopWallpaperHelper *this,
        enum DESKTOP_SLIDESHOW_OPTIONS *a2,
        unsigned int *a3)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)this;
  result = 2147500037LL;
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, enum DESKTOP_SLIDESHOW_OPTIONS *, unsigned int *))(*(_QWORD *)v3 + 120LL))(
             v3,
             a2,
             a3);
  return result;
}
