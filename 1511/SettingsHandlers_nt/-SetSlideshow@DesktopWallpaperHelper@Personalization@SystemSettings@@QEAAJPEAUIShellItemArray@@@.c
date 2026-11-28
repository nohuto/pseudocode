/*
 * XREFs of ?SetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAUIShellItemArray@@@Z @ 0x1801762C4
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18014F838 (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x18015506C (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
        SystemSettings::Personalization::DesktopWallpaperHelper *this,
        struct IShellItemArray *a2)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( *(_QWORD *)this )
    return (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray *))(**(_QWORD **)this + 96LL))(*(_QWORD *)this, a2);
  return result;
}
