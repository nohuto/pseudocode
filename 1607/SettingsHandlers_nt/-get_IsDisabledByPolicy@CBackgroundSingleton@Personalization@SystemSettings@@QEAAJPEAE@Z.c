/*
 * XREFs of ?get_IsDisabledByPolicy@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x1801A0E80
 * Callers:
 *     ?get_IsSetByGroupPolicy@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180181CA0 (-get_IsSetByGroupPolicy@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x1801A0EAC (-get_IsEnabled@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::get_IsDisabledByPolicy(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        bool *a2)
{
  *a2 = SHRestricted(REST_NOCHANGINGWALLPAPER) != 0;
  return 0LL;
}
