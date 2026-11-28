/*
 * XREFs of ??_GVirtualDesktopPersistence@@UEAAPEAXI@Z @ 0x180445B40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x18006AE3C (-InternalRelease@-$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ.c)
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
