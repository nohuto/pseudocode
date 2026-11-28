/*
 * XREFs of ??$Start@II@EM_TransitionToStateActivity@SoftLandingTelemetry@@SA?AV01@$$QEAI0@Z @ 0x180269558
 * Callers:
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x18026B544 (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800F9D70 (--0-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?StartActivity@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXII@Z @ 0x18026B1F0 (-StartActivity@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXII@Z.c)
 */

SoftLandingTelemetry::EM_TransitionToStateActivity *__fastcall SoftLandingTelemetry::EM_TransitionToStateActivity::Start<unsigned int,unsigned int>(
        SoftLandingTelemetry::EM_TransitionToStateActivity *result,
        unsigned int *<args_0>,
        unsigned int *<args_1>)
{
  wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "EM_TransitionToStateActivity",
    (bool)<args_1>);
  result->__vftable = (SoftLandingTelemetry::EM_TransitionToStateActivity_vtbl *)SoftLandingTelemetry::EM_TransitionToStateActivity::`vftable';
  SoftLandingTelemetry::EM_TransitionToStateActivity::StartActivity(result, *<args_0>, *<args_1>);
  return result;
}
