/*
 * XREFs of ??$_ForwardVirtualDesktopNotification@PEAUIVirtualDesktop@@@AllUpViewVirtualDesktopNotificationServiceProxy@@IEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@@Z0@Z @ 0x180318020
 * Callers:
 *     ?VirtualDesktopCreated@?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x18031AC40 (-VirtualDesktopCreated@-$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotif.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180071388 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x180076BD8 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??_9IVirtualDesktopNotification@@$BBI@AA @ 0x180137640 (--_9IVirtualDesktopNotification@@$BBI@AA.c)
 */

__int64 __fastcall AllUpViewVirtualDesktopNotificationServiceProxy::_ForwardVirtualDesktopNotification<IVirtualDesktop *>(
        AllUpViewVirtualDesktopNotificationServiceProxy *this,
        HRESULT (__fastcall *<args_0>)(IVirtualDesktopNotification *this, IVirtualDesktop *),
        IObservableObjectArray *pMethod)
{
  HRESULT CallbackArray; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  unsigned int i; // edi
  IObjectArray *ptr; // rbx
  HRESULT v10; // eax
  IObservableItem *v11; // r8
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IVirtualDesktopNotification> listener; // [rsp+50h] [rbp+20h] BYREF
  HRESULT (__fastcall *listenerCount)(IVirtualDesktopNotification *, IVirtualDesktop *); // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> listeners; // [rsp+68h] [rbp+38h] BYREF

  listenerCount = <args_0>;
  listeners.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&listeners);
  CallbackArray = CGITRegistrationList::GetCallbackArray(&this->m_eventListeners, &listeners.ptr_);
  v6 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    v7 = 76;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      CallbackArray);
    goto LABEL_12;
  }
  CallbackArray = listeners.ptr_->GetCount(listeners.ptr_, (unsigned int *)&listenerCount);
  v6 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    v7 = 79;
    goto LABEL_5;
  }
  for ( i = 0; i < (unsigned int)listenerCount; ++i )
  {
    listener.ptr_ = 0LL;
    ptr = listeners.ptr_;
    Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease(&listener);
    v10 = ptr->GetAt(ptr, i, &GUID_c179334c_4295_40d3_bea1_c654d965605a, (void **)&listener.ptr_);
    if ( v10 >= 0 )
       IVirtualDesktopNotification::`vcall'{24,{flat}}((IObservableObjectArrayChanged *)listener.ptr_, pMethod, v11);
    else
      wil::details::in1diag3::_Log_Hr(retaddr, 0x54u, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v10);
    Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease(&listener);
  }
  v6 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&listeners);
  return v6;
}
