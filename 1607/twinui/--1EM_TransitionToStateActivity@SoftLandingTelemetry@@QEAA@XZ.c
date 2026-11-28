/*
 * XREFs of ??1EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x18036F090
 * Callers:
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x1803718EC (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 *     _CSoftLandingExperienceManager::TransitionToState_::_1_::dtor$0 @ 0x180371AF7 (_CSoftLandingExperienceManager--TransitionToState_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18036F2A0 (-Destroy@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

void __fastcall SoftLandingTelemetry::EM_TransitionToStateActivity::~EM_TransitionToStateActivity(
        SoftLandingTelemetry::EM_TransitionToStateActivity *this)
{
  *(_QWORD *)this = &SoftLandingTelemetry::EM_TransitionToStateActivity::`vftable';
  wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
