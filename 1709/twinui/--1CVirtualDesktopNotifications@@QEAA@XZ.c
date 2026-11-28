/*
 * XREFs of ??1CVirtualDesktopNotifications@@QEAA@XZ @ 0x180444694
 * Callers:
 *     _VirtualDesktopNotificationForwarderHelper_CVirtualDesktopNotifications_::VirtualDesktopNotificationForwarderHelper_CVirtualDesktopNotifications__::_1_::dtor$0 @ 0x180110C3C (_VirtualDesktopNotificationForwarderHelper_CVirtualDesktopNotifications_--VirtualDe_ea_180110C3C.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@V?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1804449A0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@V-$VirtualDesktopNotificationForwarde.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A71C4 (-InternalRelease@-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopNotifications::~CVirtualDesktopNotifications(CVirtualDesktopNotifications *this)
{
  unsigned __int64 i; // rsi
  IVirtualDesktopLock *ptr; // rcx

  if ( this->_eventListeners._rgspCallbacks._parray )
  {
    for ( i = 0LL; i < this->_eventListeners._rgspCallbacks._celem; ++i )
      Microsoft::WRL::ComPtr<IGITCookieObject>::InternalRelease(&this->_eventListeners._rgspCallbacks._parray[i]);
    CoTaskMemFree(this->_eventListeners._rgspCallbacks._parray);
    this->_eventListeners._rgspCallbacks._parray = 0LL;
  }
  this->_eventListeners._rgspCallbacks._celem = 0LL;
  this->_eventListeners._rgspCallbacks._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_eventListeners);
  ptr = this->_lock.ptr_;
  if ( ptr )
  {
    this->_lock.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->marshaller_);
}
