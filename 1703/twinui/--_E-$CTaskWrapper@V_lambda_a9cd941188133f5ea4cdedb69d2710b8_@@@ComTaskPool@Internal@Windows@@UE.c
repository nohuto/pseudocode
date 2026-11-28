/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_a9cd941188133f5ea4cdedb69d2710b8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020DF80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAA@XZ @ 0x180018098 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623.c)
 *     _lambda_f149574e8ea0e4b0968cbdc68bdb80c2_::__lambda_f149574e8ea0e4b0968cbdc68bdb80c2_ @ 0x18020B65C (_lambda_f149574e8ea0e4b0968cbdc68bdb80c2_--__lambda_f149574e8ea0e4b0968cbdc68bdb80c2_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_f149574e8ea0e4b0968cbdc68bdb80c2> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a9cd941188133f5ea4cdedb69d2710b8_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_f149574e8ea0e4b0968cbdc68bdb80c2> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_f149574e8ea0e4b0968cbdc68bdb80c2_::__lambda_f149574e8ea0e4b0968cbdc68bdb80c2_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
