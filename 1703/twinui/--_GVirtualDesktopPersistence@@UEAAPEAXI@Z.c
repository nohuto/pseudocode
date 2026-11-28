/*
 * XREFs of ??_GVirtualDesktopPersistence@@UEAAPEAXI@Z @ 0x18047F120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x180038E98 (-InternalRelease@-$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ.c)
 */

VirtualDesktopPersistence *__fastcall VirtualDesktopPersistence::`scalar deleting destructor'(
        VirtualDesktopPersistence *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::InternalRelease(&this->m_registryHelpers);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
