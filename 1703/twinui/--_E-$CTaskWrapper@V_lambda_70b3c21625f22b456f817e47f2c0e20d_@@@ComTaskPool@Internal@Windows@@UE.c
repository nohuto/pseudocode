/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_70b3c21625f22b456f817e47f2c0e20d_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803C31F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAA@XZ @ 0x180018098 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623.c)
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18008AF10 (--1CMarshaledInterface@@QEAA@XZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_f756e01e7e230c4556bf0b0f9f9f1ed9> &> *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_70b3c21625f22b456f817e47f2c0e20d_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_f756e01e7e230c4556bf0b0f9f9f1ed9> &> *this,
        char a2)
{
  void *v4; // rcx

  CMarshaledInterface::~CMarshaledInterface(&this->_lambda.spCallback);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
