/*
 * XREFs of ??$Start@$$V@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@SA?AV01@XZ @ 0x1800966D0
 * Callers:
 *     ?SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180077FE0 (-SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180094E60 (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?StartActivity@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAAXXZ @ 0x180095084 (-StartActivity@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAAXXZ.c)
 */

ModalExperienceManagerTelemetry::SubscribeToServicesActivity *__fastcall ModalExperienceManagerTelemetry::SubscribeToServicesActivity::Start<>(
        ModalExperienceManagerTelemetry::SubscribeToServicesActivity *result,
        const char *a2,
        bool a3)
{
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    a2,
    a3);
  result->__vftable = (ModalExperienceManagerTelemetry::SubscribeToServicesActivity_vtbl *)ModalExperienceManagerTelemetry::SubscribeToServicesActivity::`vftable';
  ModalExperienceManagerTelemetry::SubscribeToServicesActivity::StartActivity(result);
  return result;
}
