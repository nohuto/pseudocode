/*
 * XREFs of ??_EVirtualDesktopItemFactory@@UEAAPEAXI@Z @ 0x1800BD3D0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIVirtualDesktopItemFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BD370 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIVirtualDesktopI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x180071DEC (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ.c)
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
