/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_505a8942f2d525dd488b6e92becd0c96_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802399F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAA@XZ @ 0x180018098 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623.c)
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::__lambda_505a8942f2d525dd488b6e92becd0c96_ @ 0x18023967C (_lambda_505a8942f2d525dd488b6e92becd0c96_--__lambda_505a8942f2d525dd488b6e92becd0c96_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_505a8942f2d525dd488b6e92becd0c96> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_505a8942f2d525dd488b6e92becd0c96_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_505a8942f2d525dd488b6e92becd0c96> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_505a8942f2d525dd488b6e92becd0c96_::__lambda_505a8942f2d525dd488b6e92becd0c96_((__int64 *)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
