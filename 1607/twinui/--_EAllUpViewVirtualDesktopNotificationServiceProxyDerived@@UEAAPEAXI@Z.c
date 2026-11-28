/*
 * XREFs of ??_EAllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAPEAXI@Z @ 0x180035040
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@V?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180034FD0 (-Release@-$RuntimeClass@U-$InterfaceList@V-$VirtualDesktopNotificationForwarderHelper@VAllUpView.c)
 * Callees:
 *     ??1CGITRegistrationList@@QEAA@XZ @ 0x180035CF4 (--1CGITRegistrationList@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B2F90 (-InternalRelease@-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unregister@?$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18014B270 (-Unregister@-$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V.c)
 *     ?InternalRelease@?$ComPtr@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@WRL@Microsoft@@IEAAKXZ @ 0x18014B698 (-InternalRelease@-$ComPtr@V-$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificati.c)
 */

AllUpViewVirtualDesktopNotificationServiceProxyDerived *__fastcall AllUpViewVirtualDesktopNotificationServiceProxyDerived::`vector deleting destructor'(
        AllUpViewVirtualDesktopNotificationServiceProxyDerived *this,
        char a2)
{
  *((_DWORD *)this + 23) = -1073741823;
  EventRegistrationHelpers::EventListener<IVirtualDesktopNotificationService,IVirtualDesktopNotification,VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::Unregister((char *)this + 72);
  Microsoft::WRL::ComPtr<VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::InternalRelease((char *)this + 80);
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease((char *)this + 64);
  CGITRegistrationList::~CGITRegistrationList((AllUpViewVirtualDesktopNotificationServiceProxyDerived *)((char *)this + 16));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
