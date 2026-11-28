/*
 * XREFs of ??$CreateGitHelper@UIDevicesCharmProjectionManagerEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@Internal@Windows@@@Details@Internal@Windows@@YAJPEAUIDevicesCharmProjectionManagerEventHandlerAdapter@@PEAPEAU3@@Z @ 0x1803F6D58
 * Callers:
 *     ?Add@?$GitEventSourceSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAUIDevicesCharmProjectionManagerEventHandlerAdapter@@PEAUEventRegistrationToken@@@Z @ 0x1803F7A00 (-Add@-$GitEventSourceSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$Invoke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDevicesCharmProjectionManagerEventHandlerAdapter@@VFtmBase@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x1803F73C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDevicesCharmProjectionManagerEventHa.c)
 */

__int64 __fastcall Windows::Internal::Details::CreateGitHelper<IDevicesCharmProjectionManagerEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter>>(
        IDevicesCharmProjectionManagerEventHandlerAdapter *delegateInterface,
        IDevicesCharmProjectionManagerEventHandlerAdapter **wrapper)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v4; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v5; // rax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v6; // rdi
  HRESULT AgileReference; // edi
  ICallingProcessInfo **p_ptr; // rsi
  ICallingProcessInfo *v9; // rcx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v11; // [rsp+48h] [rbp+10h] BYREF

  *wrapper = 0LL;
  v4 = 0LL;
  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x30uLL, &std::nothrow);
  v6 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v5);
    v6->ptr_ = (ICallingProcessInfo *)Windows::Internal::Details::GitInvokeHelper<IDevicesCharmProjectionManagerEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter>,0>::`vftable'{for `IDevicesCharmProjectionManagerEventHandlerAdapter'};
    v6[1].ptr_ = (ICallingProcessInfo *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    v6[5].ptr_ = 0LL;
    v4 = v6;
  }
  AgileReference = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
  {
    p_ptr = &v4[5].ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v4 + 5);
    AgileReference = 0;
    if ( delegateInterface )
    {
      v11.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_8813377b_4451_440f_ac11_80a44c9e049c,
                         delegateInterface,
                         (IAgileReference **)&v11);
      if ( AgileReference >= 0 )
      {
        v9 = *p_ptr;
        *p_ptr = v11.ptr_;
        v11.ptr_ = v9;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
    }
    if ( AgileReference >= 0 )
      AgileReference = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<ICallingProcessInfo> *, GUID *, IDevicesCharmProjectionManagerEventHandlerAdapter **))v4->ptr_->__vftable)(
                         v4,
                         &GUID_8813377b_4451_440f_ac11_80a44c9e049c,
                         wrapper);
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<ICallingProcessInfo> *))v4->ptr_[2].__vftable)(v4);
  }
  return (unsigned int)AgileReference;
}
