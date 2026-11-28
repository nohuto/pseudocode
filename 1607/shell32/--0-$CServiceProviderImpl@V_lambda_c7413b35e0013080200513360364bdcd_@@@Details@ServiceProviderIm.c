/*
 * XREFs of ??0?$CServiceProviderImpl@V_lambda_c7413b35e0013080200513360364bdcd_@@@Details@ServiceProviderImpl@@QEAA@PEAUIUnknown@@AEBV_lambda_c7413b35e0013080200513360364bdcd_@@@Z @ 0x18017E2BC
 * Callers:
 *     ??$Make@V_lambda_c7413b35e0013080200513360364bdcd_@@@ServiceProviderImpl@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAXAEBV_lambda_c7413b35e0013080200513360364bdcd_@@@Z @ 0x18017E228 (--$Make@V_lambda_c7413b35e0013080200513360364bdcd_@@@ServiceProviderImpl@@YAJPEAUIUnknown@@AEBU_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ServiceProviderImpl::Details::CServiceProviderImpl<_lambda_c7413b35e0013080200513360364bdcd_>::CServiceProviderImpl<_lambda_c7413b35e0013080200513360364bdcd_>(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)a1 = &ServiceProviderImpl::Details::CServiceProviderImpl<_lambda_c7413b35e0013080200513360364bdcd_>::`vftable';
  *(_QWORD *)(a1 + 24) = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 24));
  return a1;
}
