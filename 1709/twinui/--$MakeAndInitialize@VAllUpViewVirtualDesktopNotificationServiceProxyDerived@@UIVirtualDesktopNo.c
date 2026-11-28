/*
 * XREFs of ??$MakeAndInitialize@VAllUpViewVirtualDesktopNotificationServiceProxyDerived@@UIVirtualDesktopNotificationService@@PEAU2@PEAV?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@Details@WRL@Microsoft@@YAJPEAPEAUIVirtualDesktopNotificationService@@$$QEAPEAU3@$$QEAPEAV?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@Z @ 0x1802EA900
 * Callers:
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x1802ECD60 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakReference@@@Z @ 0x1800D80C8 (--4-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakRe.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@V?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@@WRL@Microsoft@@QEAA@XZ @ 0x1802EB17C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@V-$VirtualDesktopNotificationForwarder.c)
 *     EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Register_2 @ 0x1802EC888 (EventRegistrationHelpers--EventListener_IVirtualDesktopNotificationService_IVirtual_ea_1802EC888.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802ECA30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1802ECA30.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AllUpViewVirtualDesktopNotificationServiceProxyDerived,IVirtualDesktopNotificationService,IVirtualDesktopNotificationService *,WeakReference::CWeakReference<CAllUpViewHost> *>(
        IUnknown **result,
        IVirtualDesktopNotificationService **<args_0>,
        WeakReference::IWeakReference **<args_1>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy> > *v5; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy> > *v6; // rbx
  int v7; // edi
  WeakReference::IWeakReference *v8; // rdi
  const _GUID *v9; // rcx
  const _GUID *v10; // rcx

  *result = 0LL;
  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy> > *)operator new(0x68uLL, &std::nothrow);
  v6 = v5;
  if ( !v5 )
    return (unsigned int)-2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy>>(v5);
  v6->Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy> >::VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy>::AllUpViewVirtualDesktopNotificationServiceProxy::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IVirtualDesktopNotificationService,IVirtualDesktopNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopNotificationService,IVirtualDesktopNotification>::IVirtualDesktopNotificationService::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy> >_vtbl *)AllUpViewVirtualDesktopNotificationServiceProxyDerived::`vftable'{for `IVirtualDesktopNotificationService'};
  v6->Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy> >::VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy>::AllUpViewVirtualDesktopNotificationServiceProxy::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IVirtualDesktopNotificationService,IVirtualDesktopNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopNotificationService,IVirtualDesktopNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopNotification>::IVirtualDesktopNotification::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopNotification>_vtbl *)AllUpViewVirtualDesktopNotificationServiceProxyDerived::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopNotification>'};
  v8 = *<args_1>;
  EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Register_2((IVirtualDesktopNotificationService *)&v6->m_virtualDesktopNotificationListener);
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=(&v6->m_host, v8);
  *result = 0LL;
  if ( !InlineIsEqualGUID(&GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v9, v9) )
    {
      *result = v6;
    }
    else
    {
      if ( !InlineIsEqualGUID(v10, &GUID_c179334c_4295_40d3_bea1_c654d965605a) )
      {
        v7 = -2147467262;
LABEL_10:
        if ( v7 >= 0 )
          (*result)->AddRef(*result);
        goto LABEL_13;
      }
      *result = &v6->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopNotification>;
    }
    v7 = 0;
    goto LABEL_10;
  }
  *result = v6;
  v6->AddRef(v6);
  v7 = 0;
LABEL_13:
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release(v6);
  return (unsigned int)v7;
}
