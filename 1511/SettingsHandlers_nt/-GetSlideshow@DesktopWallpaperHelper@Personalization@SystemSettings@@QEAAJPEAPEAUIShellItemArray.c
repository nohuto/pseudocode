/*
 * XREFs of ?GetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x180175B6C
 * Callers:
 *     ?IsBackgroundSlideshowEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180175E08 (-IsBackgroundSlideshowEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x180177288 (-GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::DesktopWallpaperHelper::GetSlideshow(
        SystemSettings::Personalization::DesktopWallpaperHelper *this,
        struct IShellItemArray **a2)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( *(_QWORD *)this )
    return (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray **))(**(_QWORD **)this + 104LL))(
             *(_QWORD *)this,
             a2);
  return result;
}
