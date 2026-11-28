/*
 * XREFs of ??$MakeAndInitialize@VDevicesCharmProjectionManagerEventHandlerAdapter@@UIDevicesCharmProjectionManagerEventHandlerAdapter@@AEAPEAUIDevicesCharmProjectionManagerEventHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUIDevicesCharmProjectionManagerEventHandlerAdapter@@AEAPEAUIDevicesCharmProjectionManagerEventHandler@@@Z @ 0x1803C1364
 * Callers:
 *     ?RegisterForProjectionManagerEvents@DevicesCharmProjectionManager@@UEAAJPEAUIDevicesCharmProjectionManagerEventHandler@@PEAUEventRegistrationToken@@@Z @ 0x1803C2F00 (-RegisterForProjectionManagerEvents@DevicesCharmProjectionManager@@UEAAJPEAUIDevicesCharmProject.c)
 * Callees:
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180027B88 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDevicesCharmProjectionManagerEventHandlerAdapter@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x1803C15F8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDevicesCharmProjectionManagerEventHa.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmProjectionManagerEventHandlerAdapter,IDevicesCharmProjectionManagerEventHandlerAdapter,IDevicesCharmProjectionManagerEventHandler * &>(
        IDevicesCharmProjectionManagerEventHandlerAdapter **result,
        IUnknown **<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase> *v4; // rax
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *v5; // rbx
  int v6; // edi
  __int64 v7; // rdx
  AgileGitPtr *v8; // rcx

  *result = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase> *)operator new(0x40uLL, &std::nothrow);
  v5 = (Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase>(v4);
    v5->ptr_ = (IShellPositionerViewHandoff *)DevicesCharmProjectionManagerEventHandlerAdapter::`vftable'{for `IDevicesCharmProjectionManagerEventHandlerAdapter'};
    v5[1].ptr_ = (IShellPositionerViewHandoff *)DevicesCharmProjectionManagerEventHandlerAdapter::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'};
    Microsoft::WRL::WeakRef::WeakRef(v5 + 7);
    v6 = AgileGitPtr::Initialize(v8, v7, &GUID_96466650_5aa4_4148_9851_4001554daae8, *<args_0>);
    if ( v6 >= 0 )
      v6 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *, GUID *, IDevicesCharmProjectionManagerEventHandlerAdapter **))v5->ptr_->__vftable)(
             v5,
             &GUID_8813377b_4451_440f_ac11_80a44c9e049c,
             result);
    if ( v5 )
      ((void (__fastcall *)(Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *))v5->ptr_[2].__vftable)(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
