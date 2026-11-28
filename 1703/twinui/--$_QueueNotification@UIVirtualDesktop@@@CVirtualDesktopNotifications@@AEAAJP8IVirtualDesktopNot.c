/*
 * XREFs of ??$_QueueNotification@UIVirtualDesktop@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@@ZV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@Z @ 0x18047D95C
 * Callers:
 *     ?VirtualDesktopCreated@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x18047E010 (-VirtualDesktopCreated@-$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180034070 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180071388 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_c9702120b4ef8cddd067dfe5983d3186___ @ 0x18047D848 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_c9702120b4ef8cddd067dfe5983d3186___.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CVirtualDesktopNotifications::_QueueNotification<IVirtualDesktop>(
        CVirtualDesktopNotifications *this,
        Windows::Internal::IComPoolTask *<spArgs_0>,
        Microsoft::WRL::ComPtr<IVirtualDesktop> pMethod)
{
  HRESULT CallbackArray; // eax
  HRESULT v6; // ebx
  unsigned int taskPoolContext; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v8; // rax
  CVirtualDesktopNotifications::_QueueNotification::__l11::<lambda_c9702120b4ef8cddd067dfe5983d3186> lambda; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  Microsoft::WRL::ComPtr<IObjectArray> spListeners; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+78h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> *ptr; // [rsp+80h] [rbp+30h]

  ptr = (Microsoft::WRL::ComPtr<IVirtualDesktop> *)pMethod.ptr_;
  result.ptr_ = <spArgs_0>;
  spListeners.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spListeners);
  CallbackArray = CGITRegistrationList::GetCallbackArray(&this->_eventListeners, &spListeners.ptr_);
  v6 = CallbackArray;
  if ( CallbackArray >= 0 )
  {
    lambda.pMethod = (HRESULT (__fastcall *)(IVirtualDesktopNotification *, IVirtualDesktop *)) IVirtualDesktopNotification::`vcall'{24,{flat}};
    lambda.spListeners = spListeners;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef(&lambda.spListeners);
    lambda.<spArgs_0>.ptr_ = (IVirtualDesktop *)pMethod.ptr_->__vftable;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&lambda.<spArgs_0>);
    taskPoolContext = this->_taskPoolContext;
    v8 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_c9702120b4ef8cddd067dfe5983d3186___(&result, &lambda);
    v6 = Windows::Internal::ComTaskPool::RunTask(MTA, TraceLogging, taskPoolContext, 0, v8->ptr_, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&lambda.<spArgs_0>);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&lambda.spListeners);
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
