/*
 * XREFs of ?ShouldSlowAnimations@CSwitchThumbnailDeviceManager@@UEAA_NXZ @ 0x1800E6000
 * Callers:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800E33FC (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 * Callees:
 *     <none>
 */

char __fastcall CSwitchThumbnailDeviceManager::ShouldSlowAnimations(CSwitchThumbnailDeviceManager *this)
{
  char v1; // bl

  if ( !BYTE1(this->_rgThumbnailsToUnregister._parray) )
    return 0;
  v1 = 1;
  if ( GetKeyState(16) >= 0 && (GetKeyState(145) & 1) == 0 )
    return 0;
  return v1;
}
