/*
 * XREFs of ??$Make@U?$GitInvokeHelper@UIMiracastConnectionEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$GitInvokeHelper@UIMiracastConnectionEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@@12@XZ @ 0x1803C126C
 * Callers:
 *     ??$CreateGitHelper@UIMiracastConnectionEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@@Internal@Windows@@@Details@Internal@Windows@@YAJPEAUIMiracastConnectionEventHandlerAdapter@@PEAPEAU3@@Z @ 0x1803C0FC4 (--$CreateGitHelper@UIMiracastConnectionEventHandlerAdapter@@V-$GitPtrSupportsAgile@UIMiracastCon.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIMiracastConnectionEventHandlerAdapter@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x1803C165C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIMiracastConnectionEventHandlerAdapte.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::Details::GitInvokeHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>,0> > *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::Details::GitInvokeHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>,0>,>(
        Microsoft::WRL::ComPtr<Windows::Internal::Details::GitInvokeHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>,0> > *result)
{
  Windows::Internal::Details::GitInvokeHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>,0> *v2; // rax
  Windows::Internal::Details::GitInvokeHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>,0> *v3; // rbx

  result->ptr_ = 0LL;
  v2 = (Windows::Internal::Details::GitInvokeHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>,0> *)operator new(0x40uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(
      v2,
      0,
      sizeof(Windows::Internal::Details::GitInvokeHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>,0>));
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::FtmBase>(v3);
    v3->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::FtmBase>::IMiracastConnectionEventHandlerAdapter::IUnknown::__vftable = (Windows::Internal::Details::GitInvokeHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>,0>_vtbl *)Windows::Internal::Details::GitInvokeHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>,0>::`vftable'{for `IMiracastConnectionEventHandlerAdapter'};
    v3->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>_vtbl *)Windows::Internal::Details::GitInvokeHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>,0>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'};
    v3->_globalPtr._spAgileReference.ptr_ = 0LL;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v3;
  }
  return result;
}
