/*
 * XREFs of ??0?$CServiceProviderImpl@V_lambda_51195e39c51356fbea32a6057ea14931_@@@Details@ServiceProviderImpl@@QEAA@PEAUIUnknown@@AEBV_lambda_51195e39c51356fbea32a6057ea14931_@@@Z @ 0x180008700
 * Callers:
 *     ??$Make@V_lambda_51195e39c51356fbea32a6057ea14931_@@@ServiceProviderImpl@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAXAEBV_lambda_51195e39c51356fbea32a6057ea14931_@@@Z @ 0x18000861C (--$Make@V_lambda_51195e39c51356fbea32a6057ea14931_@@@ServiceProviderImpl@@YAJPEAUIUnknown@@AEBU_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ServiceProviderImpl::Details::CServiceProviderImpl<_lambda_51195e39c51356fbea32a6057ea14931_>::CServiceProviderImpl<_lambda_51195e39c51356fbea32a6057ea14931_>(
        __int64 a1,
        __int64 a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rsi

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = &ServiceProviderImpl::Details::CServiceProviderImpl<_lambda_51195e39c51356fbea32a6057ea14931_>::`vftable';
  *(_QWORD *)(a1 + 24) = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1 + 24);
  return a1;
}
