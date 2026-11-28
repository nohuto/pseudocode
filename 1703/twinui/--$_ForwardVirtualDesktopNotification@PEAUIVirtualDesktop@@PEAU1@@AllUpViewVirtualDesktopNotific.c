/*
 * XREFs of ??$_ForwardVirtualDesktopNotification@PEAUIVirtualDesktop@@PEAU1@@AllUpViewVirtualDesktopNotificationServiceProxy@@IEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@Z00@Z @ 0x180318124
 * Callers:
 *     ?CurrentVirtualDesktopChanged@?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180318E40 (-CurrentVirtualDesktopChanged@-$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDeskt.c)
 *     ?CurrentVirtualDesktopChanged@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180318E60 (-CurrentVirtualDesktopChanged@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUI.c)
 *     ?VirtualDesktopDestroyBegin@?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18031AC50 (-VirtualDesktopDestroyBegin@-$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktop.c)
 *     ?VirtualDesktopDestroyBegin@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18031AC70 (-VirtualDesktopDestroyBegin@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUIVi.c)
 *     ?VirtualDesktopDestroyFailed@?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18031AD10 (-VirtualDesktopDestroyFailed@-$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDeskto.c)
 *     ?VirtualDesktopDestroyFailed@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18031AD30 (-VirtualDesktopDestroyFailed@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUIV.c)
 *     ?VirtualDesktopDestroyed@?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18031ADC0 (-VirtualDesktopDestroyed@-$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNot.c)
 *     ?VirtualDesktopDestroyed@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18031ADE0 (-VirtualDesktopDestroyed@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUIVirtu.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180071388 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x180076BD8 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AllUpViewVirtualDesktopNotificationServiceProxy::_ForwardVirtualDesktopNotification<IVirtualDesktop *,IVirtualDesktop *>(
        AllUpViewVirtualDesktopNotificationServiceProxy *this,
        HRESULT (__fastcall *pMethod)(IVirtualDesktopNotification *this, IVirtualDesktop *, IVirtualDesktop *),
        IVirtualDesktop *<args_0>,
        IVirtualDesktop *<args_1>)
{
  HRESULT CallbackArray; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  unsigned int i; // edi
  IObjectArray *ptr; // rbx
  HRESULT v13; // eax
  Microsoft::WRL::ComPtr<IVirtualDesktopNotification> listener; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> listeners; // [rsp+38h] [rbp-8h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int listenerCount; // [rsp+60h] [rbp+20h] BYREF

  listeners.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&listeners);
  CallbackArray = CGITRegistrationList::GetCallbackArray(&this->m_eventListeners, &listeners.ptr_);
  v9 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    v10 = 76;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      CallbackArray);
    goto LABEL_12;
  }
  CallbackArray = listeners.ptr_->GetCount(listeners.ptr_, &listenerCount);
  v9 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    v10 = 79;
    goto LABEL_5;
  }
  for ( i = 0; i < listenerCount; ++i )
  {
    listener.ptr_ = 0LL;
    ptr = listeners.ptr_;
    Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease(&listener);
    v13 = ptr->GetAt(ptr, i, &GUID_c179334c_4295_40d3_bea1_c654d965605a, (void **)&listener.ptr_);
    if ( v13 >= 0 )
      pMethod(listener.ptr_, <args_0>, <args_1>);
    else
      wil::details::in1diag3::_Log_Hr(retaddr, 0x54u, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v13);
    Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease(&listener);
  }
  v9 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&listeners);
  return v9;
}
