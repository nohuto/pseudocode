/*
 * XREFs of ??$MakeAndInitialize@VAllUpViewVirtualDesktopNotificationServiceProxyDerived@@UIVirtualDesktopNotificationService@@PEAU2@PEAV?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@Details@WRL@Microsoft@@YAJPEAPEAUIVirtualDesktopNotificationService@@$$QEAPEAU3@$$QEAPEAV?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@Z @ 0x180317A54
 * Callers:
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x180319FE0 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakReference@@@Z @ 0x1800F53B0 (--4-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakRe.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@V?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180318354 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@V-$VirtualDesktopNotificationForwarder.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@V?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180319C80 (-Release@-$RuntimeClass@U-$InterfaceList@V-$VirtualDesktopNotificationForwarderHelp_ea_180319C80.c)
 *     EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Register_2 @ 0x18031CF1C (EventRegistrationHelpers--EventListener_IVirtualDesktopNotificationService_IVirtual_ea_18031CF1C.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AllUpViewVirtualDesktopNotificationServiceProxyDerived,IVirtualDesktopNotificationService,IVirtualDesktopNotificationService *,WeakReference::CWeakReference<CAllUpViewHost> *>(
        IUnknown **ppvObject,
        IVirtualDesktopNotificationService **arg1,
        WeakReference::IWeakReference **arg2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v5; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v6; // rbx
  WeakReference::IWeakReference *v7; // rdi
  const _GUID *v8; // rcx
  const _GUID *v9; // rcx
  int v10; // edi

  *ppvObject = 0LL;
  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x60uLL, &std::nothrow);
  v6 = v5;
  if ( !v5 )
    return (unsigned int)-2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v5);
  v6->Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy>,Microsoft::WRL::Details::Nil>,0,1>::VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy>::AllUpViewVirtualDesktopNotificationServiceProxy::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IVirtualDesktopNotificationService,IVirtualDesktopNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopNotificationService,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopNotification,Microsoft::WRL::Details::Nil> >,1,0>::IVirtualDesktopNotificationService::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>_vtbl *)AllUpViewVirtualDesktopNotificationServiceProxyDerived::`vftable'{for `IVirtualDesktopNotificationService'};
  v6->Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy>,Microsoft::WRL::Details::Nil>,0,1>::VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy>::AllUpViewVirtualDesktopNotificationServiceProxy::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IVirtualDesktopNotificationService,IVirtualDesktopNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopNotificationService,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopNotification,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopNotification,Microsoft::WRL::Details::Nil>,1,0>::IVirtualDesktopNotification::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopNotification,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)AllUpViewVirtualDesktopNotificationServiceProxyDerived::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopNotification,Microsoft::WRL::Details::Nil>,1,0>'};
  v7 = *arg2;
  EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Register_2((IVirtualDesktopNotificationService *)&v6->m_virtualDesktopNotificationListener);
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=(&v6->m_host, v7);
  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(&GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *ppvObject = v6;
    v6->AddRef(v6);
    v10 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v8, v8) )
    {
      *ppvObject = v6;
      v10 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v9, &GUID_c179334c_4295_40d3_bea1_c654d965605a) )
      {
        v10 = 0;
        *ppvObject = &v6->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopNotification,Microsoft::WRL::Details::Nil>,1,0>;
      }
      else
      {
        v10 = -2147467262;
      }
      if ( v10 < 0 )
        goto LABEL_11;
    }
    (*ppvObject)->AddRef(*ppvObject);
  }
LABEL_11:
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v6);
  return (unsigned int)v10;
}
