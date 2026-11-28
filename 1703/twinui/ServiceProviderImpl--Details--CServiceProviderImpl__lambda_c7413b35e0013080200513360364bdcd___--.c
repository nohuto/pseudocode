/*
 * XREFs of ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___ @ 0x1804AD6EC
 * Callers:
 *     ServiceProviderImpl::Make__lambda_c7413b35e0013080200513360364bdcd___ @ 0x1804AD5D0 (ServiceProviderImpl--Make__lambda_c7413b35e0013080200513360364bdcd___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x18008A8C4 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___(
        IUnknown *punkSite,
        IUnknown_vtbl *a2)
{
  HIDWORD(punkSite[1].__vftable) = 1;
  punkSite->__vftable = (IUnknown_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  punkSite->__vftable = (IUnknown_vtbl *)ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___::_vftable_;
  punkSite[3].__vftable = a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((Microsoft::WRL::ComPtr<IUnknown> *)&punkSite[3]);
}
