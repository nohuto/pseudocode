/*
 * XREFs of ??1EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x1802470D0
 * Callers:
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x18024A668 (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 *     _CSoftLandingExperienceManager::TransitionToState_::_1_::dtor$0 @ 0x18024A875 (_CSoftLandingExperienceManager--TransitionToState_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180247408 (-Destroy@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

void __fastcall SoftLandingTelemetry::EM_TransitionToStateActivity::~EM_TransitionToStateActivity(
        SoftLandingTelemetry::EM_TransitionToStateActivity *this)
{
  this->__vftable = (SoftLandingTelemetry::EM_TransitionToStateActivity_vtbl *)SoftLandingTelemetry::EM_TransitionToStateActivity::`vftable';
  wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
