/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_a020c7675e871b9f2798e44b3b28dbfa_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803ED900
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAA@XZ @ 0x180018098 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623.c)
 *     _lambda_a020c7675e871b9f2798e44b3b28dbfa_::__lambda_a020c7675e871b9f2798e44b3b28dbfa_ @ 0x1803ED774 (_lambda_a020c7675e871b9f2798e44b3b28dbfa_--__lambda_a020c7675e871b9f2798e44b3b28dbfa_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a020c7675e871b9f2798e44b3b28dbfa> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a020c7675e871b9f2798e44b3b28dbfa_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a020c7675e871b9f2798e44b3b28dbfa> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_a020c7675e871b9f2798e44b3b28dbfa_::__lambda_a020c7675e871b9f2798e44b3b28dbfa_((Microsoft::WRL::ComPtr<ITaskService> *)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
