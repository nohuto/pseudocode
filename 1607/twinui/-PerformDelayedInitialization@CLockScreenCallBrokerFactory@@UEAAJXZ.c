/*
 * XREFs of ?PerformDelayedInitialization@CLockScreenCallBrokerFactory@@UEAAJXZ @ 0x18018CE70
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800BF73C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetSite@CWRLObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015C2E0 (-GetSite@CWRLObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CLockScreenCallBroker@@QEAA@XZ @ 0x18018D094 (--0CLockScreenCallBroker@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UILockScreenCallBroker@@U?$InterfaceList@UILockScreenCallBrokerPriv@@U?$InterfaceList@UIImmersiveApplicationNotification@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveLayoutChanges@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18040A8A0 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UILo_ea_18040A8A0.c)
 */

__int64 __fastcall CLockScreenCallBrokerFactory::PerformDelayedInitialization(CLockScreenCallBrokerFactory *this)
{
  CLockScreenCallBroker *v2; // rbx
  CLockScreenCallBroker *v3; // rax
  __int64 v4; // rcx
  CWRLObjectWithSite *v5; // rcx
  __int64 (__fastcall *v6)(CWRLObjectWithSite *, const struct _GUID *, void **); // rax
  int Site; // eax
  unsigned int v8; // ebx
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  v3 = (CLockScreenCallBroker *)operator new(0x178uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v2 = CLockScreenCallBroker::CLockScreenCallBroker(v3);
  v4 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = v2;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<ILockScreenCallBroker,Microsoft::WRL::Details::InterfaceList<ILockScreenCallBrokerPriv,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
  if ( *((_QWORD *)this + 8) )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v10);
    v5 = (CLockScreenCallBrokerFactory *)((char *)this - 16);
    v6 = *(__int64 (__fastcall **)(CWRLObjectWithSite *, const struct _GUID *, void **))(*((_QWORD *)this - 2) + 32LL);
    if ( v6 == CWRLObjectWithSite::GetSite )
      Site = CWRLObjectWithSite::GetSite(v5, &GUID_00000000_0000_0000_c000_000000000046, &v10);
    else
      Site = v6(v5, &GUID_00000000_0000_0000_c000_000000000046, &v10);
    v8 = Site;
    if ( Site >= 0 )
      Microsoft::WRL::ComPtr<IUnknown>::operator=(
        (CPenWorkspaceExperienceManager **)(*((_QWORD *)this + 8) + 8LL),
        (CPenWorkspaceExperienceManager *)v10);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
