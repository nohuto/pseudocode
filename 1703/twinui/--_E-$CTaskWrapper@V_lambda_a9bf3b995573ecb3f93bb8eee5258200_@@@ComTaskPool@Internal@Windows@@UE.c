/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_a9bf3b995573ecb3f93bb8eee5258200_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180435950
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAA@XZ @ 0x180018098 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x180269ABC (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ @ 0x1804354A8 (--1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_323f18872dc92eeba7466eb2d167d94e> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a9bf3b995573ecb3f93bb8eee5258200_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_323f18872dc92eeba7466eb2d167d94e> > *this,
        char a2)
{
  void *v4; // rcx

  SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter(&this->_lambda.activity);
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease((Microsoft::WRL::ComPtr<TabletModeToast> *)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
