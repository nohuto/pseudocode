/*
 * XREFs of ??_GVirtualDesktopPersistence@@UEAAPEAXI@Z @ 0x18054C4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x180196208 (-InternalRelease@-$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ.c)
 */

VirtualDesktopPersistence *__fastcall VirtualDesktopPersistence::`scalar deleting destructor'(
        VirtualDesktopPersistence *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
