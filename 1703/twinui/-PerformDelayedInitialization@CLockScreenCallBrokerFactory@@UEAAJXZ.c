/*
 * XREFs of ?PerformDelayedInitialization@CLockScreenCallBrokerFactory@@UEAAJXZ @ 0x1800B2FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSite@CWRLObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18008A890 (-GetSite@CWRLObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18008A8F8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CLockScreenCallBroker@@QEAA@XZ @ 0x1800B30B0 (--0CLockScreenCallBroker@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UILockScreenCallBroker@@U?$InterfaceList@UILockScreenCallBrokerPriv@@U?$InterfaceList@UIImmersiveApplicationNotification@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveLayoutChanges@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802FD700 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UILo_ea_1802FD700.c)
 */

__int64 __fastcall CLockScreenCallBrokerFactory::PerformDelayedInitialization(CLockScreenCallBrokerFactory *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::Nil>,1,0>_vtbl *v2; // rbx
  CLockScreenCallBroker *v3; // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::Nil>,1,0>_vtbl *v4; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<ILockScreenCallBroker,Microsoft::WRL::Details::InterfaceList<ILockScreenCallBrokerPriv,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::Nil> > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v5; // rcx
  CWRLObjectWithSite *v6; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::Nil> > > >,1,0>_vtbl *v7; // rax
  int Site; // eax
  unsigned int v9; // ebx
  Microsoft::WRL::ComPtr<IUnknown> spunkSite; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  v3 = (CLockScreenCallBroker *)operator new(0x160uLL, &std::nothrow);
  if ( v3 )
  {
    CLockScreenCallBroker::CLockScreenCallBroker(v3);
    v2 = v4;
  }
  v5 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<ILockScreenCallBroker,Microsoft::WRL::Details::InterfaceList<ILockScreenCallBrokerPriv,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::Nil> > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IClassFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::Nil>,1,0>::IClassFactory::IUnknown::__vftable;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IClassFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::Nil>,1,0>::IClassFactory::IUnknown::__vftable = v2;
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<ILockScreenCallBroker,Microsoft::WRL::Details::InterfaceList<ILockScreenCallBrokerPriv,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
  if ( this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IClassFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::Nil>,1,0>::IClassFactory::IUnknown::__vftable )
  {
    spunkSite.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spunkSite);
    v6 = (CLockScreenCallBrokerFactory *)((char *)this - 16);
    v7 = this[-1]._spLockScreenCallBroker.ptr_->__vftable;
    if ( v7 == (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::Nil> > > >,1,0>_vtbl *)CWRLObjectWithSite::GetSite )
      Site = CWRLObjectWithSite::GetSite(v6, &GUID_00000000_0000_0000_c000_000000000046, (void **)&spunkSite.ptr_);
    else
      Site = ((__int64 (__fastcall *)(CWRLObjectWithSite *, GUID *, Microsoft::WRL::ComPtr<IUnknown> *))v7)(
               v6,
               &GUID_00000000_0000_0000_c000_000000000046,
               &spunkSite);
    v9 = Site;
    if ( Site >= 0 )
      Microsoft::WRL::ComPtr<IUnknown>::operator=(
        (Microsoft::WRL::ComPtr<IUnknown> *)&this->AddRef,
        (CPenWorkspaceExperienceManager *)spunkSite.ptr_);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spunkSite);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
