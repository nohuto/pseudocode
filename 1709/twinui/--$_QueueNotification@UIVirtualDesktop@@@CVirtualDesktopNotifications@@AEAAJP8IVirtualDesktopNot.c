/*
 * XREFs of ??$_QueueNotification@UIVirtualDesktop@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@@ZV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@Z @ 0x1804443F4
 * Callers:
 *     ?VirtualDesktopCreated@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180444A20 (-VirtualDesktopCreated@-$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18003F774 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180057260 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c9702120b4ef8cddd067dfe5983d3186___ @ 0x180444248 (Windows--Internal--ComTaskPool--QueueTask__lambda_c9702120b4ef8cddd067dfe5983d3186___.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CVirtualDesktopNotifications::_QueueNotification<IVirtualDesktop>(
        CVirtualDesktopNotifications *this,
        HRESULT (__fastcall *<spArgs_0>)(IVirtualDesktopNotification *this, IVirtualDesktop *),
        Microsoft::WRL::ComPtr<IVirtualDesktop> pMethod)
{
  HRESULT CallbackArray; // eax
  HRESULT v6; // ebx
  Windows::Internal::TaskOptions v7; // edx
  Windows::Internal::TaskApartment v8; // ecx
  CVirtualDesktopNotifications::_QueueNotification::__l11::<lambda_c9702120b4ef8cddd067dfe5983d3186> options; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IObjectArray> spListeners; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> *ptr; // [rsp+70h] [rbp+30h]

  ptr = (Microsoft::WRL::ComPtr<IVirtualDesktop> *)pMethod.ptr_;
  spListeners.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spListeners);
  CallbackArray = CGITRegistrationList::GetCallbackArray(&this->_eventListeners, &spListeners.ptr_);
  v6 = CallbackArray;
  if ( CallbackArray >= 0 )
  {
    options.pMethod = (HRESULT (__fastcall *)(IVirtualDesktopNotification *, IVirtualDesktop *)) IVirtualDesktopNotification::`vcall'{24,{flat}};
    options.spListeners = spListeners;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef(&options.spListeners);
    options.<spArgs_0>.ptr_ = (IVirtualDesktop *)pMethod.ptr_->__vftable;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&options.<spArgs_0>);
    v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_c9702120b4ef8cddd067dfe5983d3186___(
           v8,
           v7,
           this->_taskPoolContext,
           &options);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&options.<spArgs_0>);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&options.spListeners);
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x7Bu,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
        v6);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x6Bu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      CallbackArray);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spListeners);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)pMethod.ptr_);
  return (unsigned int)v6;
}
