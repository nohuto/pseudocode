/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_6c1060f5527daf5235c8718ca463348a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020DEF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAA@XZ @ 0x180018098 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623.c)
 *     _lambda_6c1060f5527daf5235c8718ca463348a_::__lambda_6c1060f5527daf5235c8718ca463348a_ @ 0x18020B618 (_lambda_6c1060f5527daf5235c8718ca463348a_--__lambda_6c1060f5527daf5235c8718ca463348a_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6c1060f5527daf5235c8718ca463348a> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6c1060f5527daf5235c8718ca463348a_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6c1060f5527daf5235c8718ca463348a> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_6c1060f5527daf5235c8718ca463348a_::__lambda_6c1060f5527daf5235c8718ca463348a_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
