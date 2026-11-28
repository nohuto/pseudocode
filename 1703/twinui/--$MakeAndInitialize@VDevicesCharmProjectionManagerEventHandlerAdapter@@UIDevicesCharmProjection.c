/*
 * XREFs of ??$MakeAndInitialize@VDevicesCharmProjectionManagerEventHandlerAdapter@@UIDevicesCharmProjectionManagerEventHandlerAdapter@@AEAPEAUIDevicesCharmProjectionManagerEventHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUIDevicesCharmProjectionManagerEventHandlerAdapter@@AEAPEAUIDevicesCharmProjectionManagerEventHandler@@@Z @ 0x1803F710C
 * Callers:
 *     ?RegisterForProjectionManagerEvents@DevicesCharmProjectionManager@@UEAAJPEAUIDevicesCharmProjectionManagerEventHandler@@PEAUEventRegistrationToken@@@Z @ 0x1803F8C60 (-RegisterForProjectionManagerEvents@DevicesCharmProjectionManager@@UEAAJPEAUIDevicesCharmProject.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800733A8 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDevicesCharmProjectionManagerEventHandlerAdapter@@VFtmBase@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x1803F73C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDevicesCharmProjectionManagerEventHa.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmProjectionManagerEventHandlerAdapter,IDevicesCharmProjectionManagerEventHandlerAdapter,IDevicesCharmProjectionManagerEventHandler * &>(
        IDevicesCharmProjectionManagerEventHandlerAdapter **ppvObject,
        IUnknown **arg1)
{
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *v4; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v5; // rax
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *v6; // rdi
  int v7; // edi
  __int64 v8; // rdx

  *ppvObject = 0LL;
  v4 = 0LL;
  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x30uLL, &std::nothrow);
  v6 = (Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v5);
    v6->ptr_ = (IShellPositionerViewHandoff *)DevicesCharmProjectionManagerEventHandlerAdapter::`vftable'{for `IDevicesCharmProjectionManagerEventHandlerAdapter'};
    v6[1].ptr_ = (IShellPositionerViewHandoff *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    Microsoft::WRL::WeakRef::WeakRef(v6 + 5);
    v4 = v6;
    v7 = AgileGitPtr::Initialize((AgileGitPtr *)&v6[5], v8, &GUID_96466650_5aa4_4148_9851_4001554daae8, *arg1);
    if ( v7 >= 0 )
      v7 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *, GUID *, IDevicesCharmProjectionManagerEventHandlerAdapter **))v4->ptr_->__vftable)(
             v4,
             &GUID_8813377b_4451_440f_ac11_80a44c9e049c,
             ppvObject);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v4 )
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *))v4->ptr_[2].__vftable)(v4);
  return (unsigned int)v7;
}
