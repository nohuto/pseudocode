/*
 * XREFs of ?OnFactoryDestroyed@CSwitchThumbnailDeviceManager@@UEAAXXZ @ 0x1800E60F0
 * Callers:
 *     ??_ECSwitchThumbnailFactory@@UEAAPEAXI@Z @ 0x1800E65F0 (--_ECSwitchThumbnailFactory@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailDeviceManager::OnFactoryDestroyed(CSwitchThumbnailDeviceManager *this)
{
  if ( LODWORD(this->_rgPVLInfo._parray)-- == 1 && (BYTE4(this->_rgThumbnailsToUnregister._parray) & 1) == 0 )
    CSwitchThumbnailDeviceManager::_DestroyDevice((CSwitchThumbnailDeviceManager *)((char *)this - 64));
}
