/*
 * XREFs of ??$Start@$$V@ShowViewExperience@SoftLandingTelemetry@@SA?AV01@XZ @ 0x18036EC48
 * Callers:
 *     ?Show@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180370D8C (-Show@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18036ED18 (--0-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?StartActivity@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ @ 0x180370FE8 (-StartActivity@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ.c)
 */

SoftLandingTelemetry::ShowViewExperience *__fastcall SoftLandingTelemetry::ShowViewExperience::Start<>(
        SoftLandingTelemetry::ShowViewExperience *this)
{
  wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SoftLandingTelemetry::ShowViewExperience::`vftable';
  SoftLandingTelemetry::ShowViewExperience::StartActivity(this);
  return this;
}
