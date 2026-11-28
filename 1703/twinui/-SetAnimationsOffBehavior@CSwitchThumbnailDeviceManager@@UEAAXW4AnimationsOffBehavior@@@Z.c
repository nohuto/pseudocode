/*
 * XREFs of ?SetAnimationsOffBehavior@CSwitchThumbnailDeviceManager@@UEAAXW4AnimationsOffBehavior@@@Z @ 0x1800CE730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailDeviceManager::SetAnimationsOffBehavior(
        CSwitchThumbnailDeviceManager *this,
        AnimationsOffBehavior behavior)
{
  LODWORD(this->_rgThumbnailsToUnregister._celem) = behavior;
}
