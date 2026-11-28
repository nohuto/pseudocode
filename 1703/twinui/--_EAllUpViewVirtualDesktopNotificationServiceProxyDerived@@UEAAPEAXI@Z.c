/*
 * XREFs of ??_EAllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAPEAXI@Z @ 0x1803189B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Unregister_0 @ 0x1800F2D7C (EventRegistrationHelpers--EventListener_IVirtualDesktopNotificationService_IVirtual_ea_1800F2D7C.c)
 *     Microsoft::WRL::ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::InternalRelease_0 @ 0x1800F3FD0 (Microsoft--WRL--ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespa_ea_1800F3FD0.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F5380 (-InternalRelease@-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 */

AllUpViewVirtualDesktopNotificationServiceProxyDerived *__fastcall AllUpViewVirtualDesktopNotificationServiceProxyDerived::`vector deleting destructor'(
        AllUpViewVirtualDesktopNotificationServiceProxyDerived *this,
        char a2)
{
  unsigned __int64 i; // rsi

  this->refcount_ = -1073741823;
  EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Unregister_0((__int64)&this->m_virtualDesktopNotificationListener);
  Microsoft::WRL::ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::InternalRelease_0(&this->m_virtualDesktopNotificationListener._spRegistration.ptr_);
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease(&this->m_host);
  if ( this->m_eventListeners._rgspCallbacks._parray )
  {
    for ( i = 0LL; i < this->m_eventListeners._rgspCallbacks._celem; ++i )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_eventListeners._rgspCallbacks._parray[i]);
    CoTaskMemFree(this->m_eventListeners._rgspCallbacks._parray);
    this->m_eventListeners._rgspCallbacks._parray = 0LL;
  }
  this->m_eventListeners._rgspCallbacks._celem = 0LL;
  this->m_eventListeners._rgspCallbacks._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_eventListeners);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
