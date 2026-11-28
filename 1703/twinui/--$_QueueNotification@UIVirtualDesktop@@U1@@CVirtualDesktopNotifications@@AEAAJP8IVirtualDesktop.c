/*
 * XREFs of ??$_QueueNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@ZV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@2@Z @ 0x18047DAB0
 * Callers:
 *     ??$_ForwardVirtualDesktopNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@IEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@Z00@Z @ 0x18047D8D0 (--$_ForwardVirtualDesktopNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@IEAAJP.c)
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
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_e5b68feff4d94a6a4e6a60a90b357e42___ @ 0x18047D88C (Windows--Internal--ComTaskPool--WrapWithTask__lambda_e5b68feff4d94a6a4e6a60a90b357e42___.c)
 *     _lambda_e5b68feff4d94a6a4e6a60a90b357e42_::__lambda_e5b68feff4d94a6a4e6a60a90b357e42_ @ 0x18047DC48 (_lambda_e5b68feff4d94a6a4e6a60a90b357e42_--__lambda_e5b68feff4d94a6a4e6a60a90b357e42_.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CVirtualDesktopNotifications::_QueueNotification<IVirtualDesktop,IVirtualDesktop>(
        CVirtualDesktopNotifications *this,
        HRESULT (__fastcall *pMethod)(IVirtualDesktopNotification *this, IVirtualDesktop *, IVirtualDesktop *),
        Microsoft::WRL::ComPtr<IVirtualDesktop> <spArgs_0>,
        Microsoft::WRL::ComPtr<IVirtualDesktop> <spArgs_1>)
{
  HRESULT CallbackArray; // eax
  HRESULT v9; // ebx
  unsigned int taskPoolContext; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v11; // rax
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h]
  CVirtualDesktopNotifications::_QueueNotification::__l11::<lambda_e5b68feff4d94a6a4e6a60a90b357e42> lambda; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  Microsoft::WRL::ComPtr<IObjectArray> spListeners; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> *v18; // [rsp+A0h] [rbp+40h]
  Microsoft::WRL::ComPtr<IVirtualDesktop> *ptr; // [rsp+A8h] [rbp+48h]

  ptr = (Microsoft::WRL::ComPtr<IVirtualDesktop> *)<spArgs_1>.ptr_;
  v18 = (Microsoft::WRL::ComPtr<IVirtualDesktop> *)<spArgs_0>.ptr_;
  v14 = -2LL;
  spListeners.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spListeners);
  CallbackArray = CGITRegistrationList::GetCallbackArray(&this->_eventListeners, &spListeners.ptr_);
  v9 = CallbackArray;
  if ( CallbackArray >= 0 )
  {
    lambda.pMethod = pMethod;
    lambda.spListeners = spListeners;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef(&lambda.spListeners);
    lambda.<spArgs_0>.ptr_ = (IVirtualDesktop *)<spArgs_0>.ptr_->__vftable;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&lambda.<spArgs_0>);
    lambda.<spArgs_1>.ptr_ = (IVirtualDesktop *)<spArgs_1>.ptr_->__vftable;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&lambda.<spArgs_1>);
    taskPoolContext = this->_taskPoolContext;
    v11 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_e5b68feff4d94a6a4e6a60a90b357e42___(&result, &lambda);
    v9 = Windows::Internal::ComTaskPool::RunTask(MTA, TraceLogging, taskPoolContext, 0, v11->ptr_, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
    lambda_e5b68feff4d94a6a4e6a60a90b357e42_::__lambda_e5b68feff4d94a6a4e6a60a90b357e42_(&lambda);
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
