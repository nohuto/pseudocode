/*
 * XREFs of ??$_ForwardVirtualDesktopNotification@PEAUIVirtualDesktop@@PEAU1@@AllUpViewVirtualDesktopNotificationServiceProxy@@IEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@Z00@Z @ 0x1802EAF48
 * Callers:
 *     ?CurrentVirtualDesktopChanged@?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1802EBAA0 (-CurrentVirtualDesktopChanged@-$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDeskt.c)
 *     ?CurrentVirtualDesktopChanged@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1802EBAC0 (-CurrentVirtualDesktopChanged@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUI.c)
 *     ?VirtualDesktopDestroyBegin@?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1802ED9F0 (-VirtualDesktopDestroyBegin@-$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktop.c)
 *     ?VirtualDesktopDestroyBegin@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1802EDA10 (-VirtualDesktopDestroyBegin@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUIVi.c)
 *     ?VirtualDesktopDestroyFailed@?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1802EDAB0 (-VirtualDesktopDestroyFailed@-$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDeskto.c)
 *     ?VirtualDesktopDestroyFailed@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1802EDAF0 (-VirtualDesktopDestroyFailed@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUIV.c)
 *     ?VirtualDesktopDestroyed@?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1802EDB80 (-VirtualDesktopDestroyed@-$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNot.c)
 *     ?VirtualDesktopDestroyed@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1802EDBA0 (-VirtualDesktopDestroyed@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUIVirtu.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x180020D7C (-InternalRelease@-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18003F774 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
