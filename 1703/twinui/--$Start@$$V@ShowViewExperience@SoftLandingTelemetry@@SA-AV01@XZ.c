/*
 * XREFs of ??$Start@$$V@ShowViewExperience@SoftLandingTelemetry@@SA?AV01@XZ @ 0x1800F9D0C
 * Callers:
 *     ?Show@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1800F9C34 (-Show@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800F9D70 (--0-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?StartActivity@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ @ 0x1800FA364 (-StartActivity@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ.c)
 */

SoftLandingTelemetry::ShowViewExperience *__fastcall SoftLandingTelemetry::ShowViewExperience::Start<>(
        SoftLandingTelemetry::ShowViewExperience *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "ShowViewExperience",
    a3);
  result->__vftable = (SoftLandingTelemetry::ShowViewExperience_vtbl *)SoftLandingTelemetry::ShowViewExperience::`vftable';
  SoftLandingTelemetry::ShowViewExperience::StartActivity(result);
  return result;
}
