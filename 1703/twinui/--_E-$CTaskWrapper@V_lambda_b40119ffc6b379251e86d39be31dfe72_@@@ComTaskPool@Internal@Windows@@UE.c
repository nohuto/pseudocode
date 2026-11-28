/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_b40119ffc6b379251e86d39be31dfe72_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020DFC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAA@XZ @ 0x180018098 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623.c)
 *     _lambda_e63a2128ba2c2bf256b1682d6a85849e_::__lambda_e63a2128ba2c2bf256b1682d6a85849e_ @ 0x18020B6CC (_lambda_e63a2128ba2c2bf256b1682d6a85849e_--__lambda_e63a2128ba2c2bf256b1682d6a85849e_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e63a2128ba2c2bf256b1682d6a85849e> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b40119ffc6b379251e86d39be31dfe72_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e63a2128ba2c2bf256b1682d6a85849e> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_e63a2128ba2c2bf256b1682d6a85849e_::__lambda_e63a2128ba2c2bf256b1682d6a85849e_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
