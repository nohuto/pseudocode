/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_abdac08ac16ca86d355e68ff9e9e4914_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18021E240
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAA@XZ @ 0x180018098 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623.c)
 *     _lambda_abdac08ac16ca86d355e68ff9e9e4914_::__lambda_abdac08ac16ca86d355e68ff9e9e4914_ @ 0x18021DEF0 (_lambda_abdac08ac16ca86d355e68ff9e9e4914_--__lambda_abdac08ac16ca86d355e68ff9e9e4914_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_abdac08ac16ca86d355e68ff9e9e4914> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_abdac08ac16ca86d355e68ff9e9e4914_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_abdac08ac16ca86d355e68ff9e9e4914> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_abdac08ac16ca86d355e68ff9e9e4914_::__lambda_abdac08ac16ca86d355e68ff9e9e4914_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
