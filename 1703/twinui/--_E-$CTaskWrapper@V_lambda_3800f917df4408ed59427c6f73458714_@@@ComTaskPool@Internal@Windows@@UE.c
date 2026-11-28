/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_3800f917df4408ed59427c6f73458714_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020DDF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAA@XZ @ 0x180018098 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623.c)
 *     _lambda_c18381b8f2f999f41a7fdac1b40275d9_::__lambda_c18381b8f2f999f41a7fdac1b40275d9_ @ 0x18020B52C (_lambda_c18381b8f2f999f41a7fdac1b40275d9_--__lambda_c18381b8f2f999f41a7fdac1b40275d9_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_c18381b8f2f999f41a7fdac1b40275d9> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3800f917df4408ed59427c6f73458714_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_c18381b8f2f999f41a7fdac1b40275d9> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_c18381b8f2f999f41a7fdac1b40275d9_::__lambda_c18381b8f2f999f41a7fdac1b40275d9_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
