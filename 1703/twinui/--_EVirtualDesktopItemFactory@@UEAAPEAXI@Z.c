/*
 * XREFs of ??_EVirtualDesktopItemFactory@@UEAAPEAXI@Z @ 0x1800F0E20
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopItemFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F0DB0 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopItemFactory@@VNil@Details@WRL@Microsoft.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x180079EB4 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 */

VirtualDesktopItemFactory *__fastcall VirtualDesktopItemFactory::`vector deleting destructor'(
        VirtualDesktopItemFactory *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease(&this->_spVirtualDesktopManager);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
