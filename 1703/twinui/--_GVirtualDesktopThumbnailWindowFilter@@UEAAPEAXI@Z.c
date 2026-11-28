/*
 * XREFs of ??_GVirtualDesktopThumbnailWindowFilter@@UEAAPEAXI@Z @ 0x1800F1030
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopThumbnailWindowFilter@@U?$InterfaceList@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F0FC0 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopThumbnailWindowFilter@@U-$InterfaceList.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x180079EB4 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Unregister_0 @ 0x1800F2D7C (EventRegistrationHelpers--EventListener_IVirtualDesktopNotificationService_IVirtual_ea_1800F2D7C.c)
 *     Microsoft::WRL::ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::InternalRelease_0 @ 0x1800F3FD0 (Microsoft--WRL--ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespa_ea_1800F3FD0.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F5380 (-InternalRelease@-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 */

VirtualDesktopThumbnailWindowFilter *__fastcall VirtualDesktopThumbnailWindowFilter::`scalar deleting destructor'(
        VirtualDesktopThumbnailWindowFilter *this,
        char a2)
{
  unsigned __int64 i; // rbx

  if ( this->m_rgListeners._parray )
  {
    for ( i = 0LL; i < this->m_rgListeners._celem; ++i )
      Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease(&this->m_rgListeners._parray[i]);
    CoTaskMemFree(this->m_rgListeners._parray);
    this->m_rgListeners._parray = 0LL;
  }
  this->m_rgListeners._celem = 0LL;
  this->m_rgListeners._celemCapacity = 0LL;
  EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Unregister_0(&this->m_virtualDesktopNotificationListener);
  Microsoft::WRL::ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::InternalRelease_0();
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_tabletModeController);
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease(&this->m_desktopManager);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
