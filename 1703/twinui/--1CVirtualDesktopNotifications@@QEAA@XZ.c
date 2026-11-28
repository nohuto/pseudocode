/*
 * XREFs of ??1CVirtualDesktopNotifications@@QEAA@XZ @ 0x18047DC80
 * Callers:
 *     _VirtualDesktopNotificationForwarderHelper_CVirtualDesktopNotifications_::VirtualDesktopNotificationForwarderHelper_CVirtualDesktopNotifications__::_1_::dtor$0 @ 0x18013E748 (_VirtualDesktopNotificationForwarderHelper_CVirtualDesktopNotifications_--VirtualDe_ea_18013E748.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@V?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18047DF90 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@V-$VirtualDesktopNotificationForwarde.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopNotifications::~CVirtualDesktopNotifications(CVirtualDesktopNotifications *this)
{
  unsigned __int64 i; // rsi
  IVirtualDesktopLock *ptr; // rcx

  if ( this->_eventListeners._rgspCallbacks._parray )
  {
    for ( i = 0LL; i < this->_eventListeners._rgspCallbacks._celem; ++i )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_eventListeners._rgspCallbacks._parray[i]);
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->marshaller_);
}
