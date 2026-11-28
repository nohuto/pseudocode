/*
 * XREFs of ?AnimationsEnabled@CSwitchThumbnailDeviceManager@@UEAA_NXZ @ 0x1800613D0
 * Callers:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800C6898 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 * Callees:
 *     <none>
 */

bool __fastcall CSwitchThumbnailDeviceManager::AnimationsEnabled(CSwitchThumbnailDeviceManager *this)
{
  return this->_rgPVLInfo._celem;
}
