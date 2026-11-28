/*
 * XREFs of ?get_IsApplicable@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18018F180
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18019BD94 (-ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowIncludeCameraRoll::get_IsApplicable(
        SystemSettings::Personalization::CSlideshowIncludeCameraRoll *this,
        unsigned __int8 *a2)
{
  *a2 = 0;
  if ( !SystemSettings::Personalization::CSlideshowSingleton::ShouldHideSlideshowUI(this) && !HIBYTE(dword_1804073E0) )
    *a2 = 1;
  return 0LL;
}
