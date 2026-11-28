/*
 * XREFs of ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___ @ 0x1804CB508
 * Callers:
 *     ServiceProviderImpl::Make__lambda_c7413b35e0013080200513360364bdcd___ @ 0x1804CB47C (ServiceProviderImpl--Make__lambda_c7413b35e0013080200513360364bdcd___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180004AA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)a1 = &off_180527138;
  *(_QWORD *)(a1 + 24) = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 24));
  return a1;
}
