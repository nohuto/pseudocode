/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_b0742af1ec53caab66900cd93656325e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020E000
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAA@XZ @ 0x180018098 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623.c)
 *     _lambda_b0742af1ec53caab66900cd93656325e_::__lambda_b0742af1ec53caab66900cd93656325e_ @ 0x18020B698 (_lambda_b0742af1ec53caab66900cd93656325e_--__lambda_b0742af1ec53caab66900cd93656325e_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b0742af1ec53caab66900cd93656325e> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b0742af1ec53caab66900cd93656325e_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b0742af1ec53caab66900cd93656325e> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_b0742af1ec53caab66900cd93656325e_::__lambda_b0742af1ec53caab66900cd93656325e_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
