/*
 * XREFs of ??$_QueueNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@ZV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@2@Z @ 0x180444504
 * Callers:
 *     ??$_ForwardVirtualDesktopNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@IEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@Z00@Z @ 0x180444368 (--$_ForwardVirtualDesktopNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@IEAAJP.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18003F774 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180057260 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e5b68feff4d94a6a4e6a60a90b357e42___ @ 0x1804442D8 (Windows--Internal--ComTaskPool--QueueTask__lambda_e5b68feff4d94a6a4e6a60a90b357e42___.c)
 *     _lambda_e5b68feff4d94a6a4e6a60a90b357e42_::__lambda_e5b68feff4d94a6a4e6a60a90b357e42_ @ 0x18044465C (_lambda_e5b68feff4d94a6a4e6a60a90b357e42_--__lambda_e5b68feff4d94a6a4e6a60a90b357e42_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CVirtualDesktopNotifications::_QueueNotification<IVirtualDesktop,IVirtualDesktop>(
        CVirtualDesktopNotifications *this,
        HRESULT (__fastcall *pMethod)(IVirtualDesktopNotification *this, IVirtualDesktop *, IVirtualDesktop *),
        Microsoft::WRL::ComPtr<IVirtualDesktop> <spArgs_0>,
        Microsoft::WRL::ComPtr<IVirtualDesktop> <spArgs_1>)
{
  HRESULT CallbackArray; // eax
  HRESULT v9; // ebx
  Windows::Internal::TaskOptions v10; // edx
  Windows::Internal::TaskApartment v11; // ecx
  CVirtualDesktopNotifications::_QueueNotification::__l11::<lambda_e5b68feff4d94a6a4e6a60a90b357e42> options; // [rsp+28h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  Microsoft::WRL::ComPtr<IObjectArray> spListeners; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> *v16; // [rsp+90h] [rbp+40h]
  Microsoft::WRL::ComPtr<IVirtualDesktop> *ptr; // [rsp+98h] [rbp+48h]

  ptr = (Microsoft::WRL::ComPtr<IVirtualDesktop> *)<spArgs_1>.ptr_;
  v16 = (Microsoft::WRL::ComPtr<IVirtualDesktop> *)<spArgs_0>.ptr_;
  spListeners.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spListeners);
  CallbackArray = CGITRegistrationList::GetCallbackArray(&this->_eventListeners, &spListeners.ptr_);
  v9 = CallbackArray;
  if ( CallbackArray >= 0 )
  {
    options.pMethod = pMethod;
    options.spListeners = spListeners;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef(&options.spListeners);
    options.<spArgs_0>.ptr_ = (IVirtualDesktop *)<spArgs_0>.ptr_->__vftable;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&options.<spArgs_0>);
    options.<spArgs_1>.ptr_ = (IVirtualDesktop *)<spArgs_1>.ptr_->__vftable;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&options.<spArgs_1>);
    v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_e5b68feff4d94a6a4e6a60a90b357e42___(
           v11,
           v10,
           this->_taskPoolContext,
           &options);
    lambda_e5b68feff4d94a6a4e6a60a90b357e42_::__lambda_e5b68feff4d94a6a4e6a60a90b357e42_(&options);
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x7Bu,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
        v9);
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
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)<spArgs_0>.ptr_);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)<spArgs_1>.ptr_);
  return (unsigned int)v9;
}
