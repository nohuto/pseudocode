/*
 * XREFs of ?AnimationsEnabled@CSwitchThumbnailDeviceManager@@UEAA_NXZ @ 0x18006B230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CSwitchThumbnailDeviceManager::AnimationsEnabled(CSwitchThumbnailDeviceManager *this)
{
  return (bool)this->_rgThumbnailsToUnregister._parray;
}
