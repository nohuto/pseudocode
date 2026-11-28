/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_f889586f9a12edda17b62b623353f96f_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020E080
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAA@XZ @ 0x180018098 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623.c)
 *     _lambda_f889586f9a12edda17b62b623353f96f_::__lambda_f889586f9a12edda17b62b623353f96f_ @ 0x18020B744 (_lambda_f889586f9a12edda17b62b623353f96f_--__lambda_f889586f9a12edda17b62b623353f96f_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_f889586f9a12edda17b62b623353f96f> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f889586f9a12edda17b62b623353f96f_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_f889586f9a12edda17b62b623353f96f> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_f889586f9a12edda17b62b623353f96f_::__lambda_f889586f9a12edda17b62b623353f96f_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
