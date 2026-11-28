/*
 * XREFs of ??_E?$CTaskWrapper@AEAV_lambda_3deb4ce6cabefd1711534afb604daca8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804CE560
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAA@XZ @ 0x180018098 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623.c)
 *     _lambda_3deb4ce6cabefd1711534afb604daca8_::__lambda_3deb4ce6cabefd1711534afb604daca8_ @ 0x1804CE1FC (_lambda_3deb4ce6cabefd1711534afb604daca8_--__lambda_3deb4ce6cabefd1711534afb604daca8_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_3deb4ce6cabefd1711534afb604daca8> &> *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3deb4ce6cabefd1711534afb604daca8_ &>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_3deb4ce6cabefd1711534afb604daca8> &> *this,
        char a2)
{
  void *v4; // rcx

  lambda_3deb4ce6cabefd1711534afb604daca8_::__lambda_3deb4ce6cabefd1711534afb604daca8_((Microsoft::WRL::ComPtr<ITaskService> *)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
