/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_e5896bf91e23663033835a459129a2ad_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020E040
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAA@XZ @ 0x180018098 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623.c)
 *     _lambda_e5896bf91e23663033835a459129a2ad_::__lambda_e5896bf91e23663033835a459129a2ad_ @ 0x18020B700 (_lambda_e5896bf91e23663033835a459129a2ad_--__lambda_e5896bf91e23663033835a459129a2ad_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e5896bf91e23663033835a459129a2ad> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e5896bf91e23663033835a459129a2ad_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e5896bf91e23663033835a459129a2ad> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_e5896bf91e23663033835a459129a2ad_::__lambda_e5896bf91e23663033835a459129a2ad_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
