/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_36f90b150dc01683a198557705191dd2_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803355D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAA@XZ @ 0x180018098 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_36f90b150dc01683a198557705191dd2> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_36f90b150dc01683a198557705191dd2_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_36f90b150dc01683a198557705191dd2> > *this,
        char a2)
{
  void *v4; // rcx

  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&this->_lambda.spElement);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
