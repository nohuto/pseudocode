/*
 * XREFs of ??_E?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@UEAAPEAXI@Z @ 0x1800F40C0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F4000 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopNotification@@VNil@Details@WRL@Microsof.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x180076DC0 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ.c)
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
