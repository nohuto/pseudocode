/*
 * XREFs of ??$Start@AEAPEAG@TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@SA?AV01@AEAPEAG@Z @ 0x1802FF41C
 * Callers:
 *     ?ViewTransitionedToHolographic@ModalWindowExperienceManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1803091B0 (-ViewTransitionedToHolographic@ModalWindowExperienceManager@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803004A4 (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?StartActivity@TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1803079BC (-StartActivity@TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

ModalExperienceManagerTelemetry::TransitionToHolographicActivity *__fastcall ModalExperienceManagerTelemetry::TransitionToHolographicActivity::Start<unsigned short * &>(
        ModalExperienceManagerTelemetry::TransitionToHolographicActivity *result,
        const wchar_t **<args_0>,
        bool a3)
{
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "TransitionToHolographicActivity",
    a3);
  result->__vftable = (ModalExperienceManagerTelemetry::TransitionToHolographicActivity_vtbl *)ModalExperienceManagerTelemetry::TransitionToHolographicActivity::`vftable';
  ModalExperienceManagerTelemetry::TransitionToHolographicActivity::StartActivity(result, *<args_0>);
  return result;
}
