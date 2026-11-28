/*
 * XREFs of ??_EVirtualDesktopItemCollection@@UEAAPEAXI@Z @ 0x18014ACC0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VObservableObjectArray@@U?$InterfaceList@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18014AA90 (-Release@-$RuntimeClass@U-$InterfaceList@VObservableObjectArray@@U-$InterfaceList@V-$VirtualDesk.c)
 * Callees:
 *     ??1ObservableObjectArray@@QEAA@XZ @ 0x1800E6054 (--1ObservableObjectArray@@QEAA@XZ.c)
 *     ?Unregister@?$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18014B270 (-Unregister@-$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V.c)
 *     ?InternalRelease@?$ComPtr@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@WRL@Microsoft@@IEAAKXZ @ 0x18014B698 (-InternalRelease@-$ComPtr@V-$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificati.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18014BDDC (-InternalRelease@-$ComPtr@UIVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18014CF70 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 */

VirtualDesktopItemCollection *__fastcall VirtualDesktopItemCollection::`vector deleting destructor'(
        VirtualDesktopItemCollection *this,
        char a2)
{
  char *v2; // rbx

  v2 = (char *)this + 168;
  EventRegistrationHelpers::EventListener<IVirtualDesktopNotificationService,IVirtualDesktopNotification,VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::Unregister((char *)this + 168);
  Microsoft::WRL::ComPtr<VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::InternalRelease(v2 + 8);
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease((char *)this + 160);
  Microsoft::WRL::ComPtr<IVirtualDesktopItemFactory>::InternalRelease((char *)this + 152);
  *((_DWORD *)this + 37) = -1073741823;
  ObservableObjectArray::~ObservableObjectArray(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
