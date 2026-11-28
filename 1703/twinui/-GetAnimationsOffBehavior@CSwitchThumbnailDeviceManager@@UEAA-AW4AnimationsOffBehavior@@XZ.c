/*
 * XREFs of ?GetAnimationsOffBehavior@CSwitchThumbnailDeviceManager@@UEAA?AW4AnimationsOffBehavior@@XZ @ 0x1800CE720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchThumbnailDeviceManager::GetAnimationsOffBehavior(CSwitchThumbnailDeviceManager *this)
{
  return LODWORD(this->_rgThumbnailsToUnregister._celem);
}
