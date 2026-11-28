/*
 * XREFs of ??$Start@PEAG@ActivateExperienceActivity@ModalExperienceManagerTelemetry@@SA?AV01@$$QEAPEAG@Z @ 0x1802FF45C
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x18030BDD4 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803004A4 (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?StartActivity@ActivateExperienceActivity@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180307708 (-StartActivity@ActivateExperienceActivity@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

ModalExperienceManagerTelemetry::ActivateExperienceActivity *__fastcall ModalExperienceManagerTelemetry::ActivateExperienceActivity::Start<unsigned short *>(
        ModalExperienceManagerTelemetry::ActivateExperienceActivity *result,
        const wchar_t **<args_0>,
        bool a3)
{
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "ActivateExperienceActivity",
    a3);
  result->__vftable = (ModalExperienceManagerTelemetry::ActivateExperienceActivity_vtbl *)ModalExperienceManagerTelemetry::ActivateExperienceActivity::`vftable';
  ModalExperienceManagerTelemetry::ActivateExperienceActivity::StartActivity(result, *<args_0>);
  return result;
}
