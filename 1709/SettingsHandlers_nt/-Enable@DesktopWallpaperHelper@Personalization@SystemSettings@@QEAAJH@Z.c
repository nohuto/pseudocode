/*
 * XREFs of ?Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18016D2FC
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180145BB4 (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x18014A32C (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::DesktopWallpaperHelper::Enable(
        SystemSettings::Personalization::DesktopWallpaperHelper *this)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)this;
  result = 2147500037LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 144LL))(v1);
  return result;
}
