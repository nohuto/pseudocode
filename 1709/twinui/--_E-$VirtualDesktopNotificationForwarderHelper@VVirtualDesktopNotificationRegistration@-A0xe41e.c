/*
 * XREFs of ??_E?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@UEAAPEAXI@Z @ 0x1800BD0D0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIVirtualDesktopNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BD010 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIVirtualDesktopN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x180020FF0 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ.c)
 */

VirtualDesktopNotificationForwarderHelper<VirtualDesktopNotificationRegistration> *__fastcall VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>::`vector deleting destructor'(
        VirtualDesktopNotificationForwarderHelper<VirtualDesktopNotificationRegistration> *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease(&this->_spSource);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
