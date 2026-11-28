/*
 * XREFs of ??_GVirtualDesktopThumbnailWindowFilter@@UEAAPEAXI@Z @ 0x18014BA00
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopThumbnailWindowFilter@@U?$InterfaceList@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18014B990 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopThumbnailWindowFilter@@U-$InterfaceList.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B2F90 (-InternalRelease@-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unregister@?$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18014B270 (-Unregister@-$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V.c)
 *     ?InternalRelease@?$ComPtr@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@WRL@Microsoft@@IEAAKXZ @ 0x18014B698 (-InternalRelease@-$ComPtr@V-$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificati.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18014CF70 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 */

VirtualDesktopThumbnailWindowFilter *__fastcall VirtualDesktopThumbnailWindowFilter::`scalar deleting destructor'(
        VirtualDesktopThumbnailWindowFilter *this,
        char a2)
{
  unsigned __int64 i; // rbx

  if ( *((_QWORD *)this + 8) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 9); ++i )
      Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease((__int64 *)(*((_QWORD *)this + 8) + 8 * i));
    CoTaskMemFree(*((LPVOID *)this + 8));
    *((_QWORD *)this + 8) = 0LL;
  }
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  EventRegistrationHelpers::EventListener<IVirtualDesktopNotificationService,IVirtualDesktopNotification,VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::Unregister((__int64)this + 48);
  Microsoft::WRL::ComPtr<VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::InternalRelease((__int64 *)this + 7);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease((char *)this + 24);
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
