/*
 * XREFs of ??$Start@PEAG@ActivateExperienceActivity@ModalExperienceManagerTelemetry@@SA?AV01@$$QEAPEAG@Z @ 0x18040C3CC
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1804168FC (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18040CFC0 (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?StartActivity@ActivateExperienceActivity@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180412EA8 (-StartActivity@ActivateExperienceActivity@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

ModalExperienceManagerTelemetry::ActivateExperienceActivity *__fastcall ModalExperienceManagerTelemetry::ActivateExperienceActivity::Start<unsigned short *>(
        ModalExperienceManagerTelemetry::ActivateExperienceActivity *this,
        const unsigned __int16 **a2)
{
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &ModalExperienceManagerTelemetry::ActivateExperienceActivity::`vftable';
  ModalExperienceManagerTelemetry::ActivateExperienceActivity::StartActivity(this, *a2);
  return this;
}
