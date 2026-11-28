/*
 * XREFs of ??_E?$InvokeHelper@UIAsyncCallback@@AEAV_lambda_677d3530ae33a13a96cd12e1a78ad683_@@$00$0?0@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803C3230
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAA@XZ @ 0x180018098 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623.c)
 *     _lambda_677d3530ae33a13a96cd12e1a78ad683_::__lambda_677d3530ae33a13a96cd12e1a78ad683_ @ 0x1803C2F94 (_lambda_677d3530ae33a13a96cd12e1a78ad683_--__lambda_677d3530ae33a13a96cd12e1a78ad683_.c)
 */

Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,<lambda_677d3530ae33a13a96cd12e1a78ad683> &,1,-1> *__fastcall Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_677d3530ae33a13a96cd12e1a78ad683_ &,1,-1>::`vector deleting destructor'(
        Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,<lambda_677d3530ae33a13a96cd12e1a78ad683> &,1,-1> *this,
        char a2)
{
  void *v4; // rcx

  lambda_677d3530ae33a13a96cd12e1a78ad683_::__lambda_677d3530ae33a13a96cd12e1a78ad683_((__int64)&this->CProjectionManager::DoAsyncProjectionTask::__l11::<lambda_677d3530ae33a13a96cd12e1a78ad683>);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
