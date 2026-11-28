/*
 * XREFs of ??$Start@$$V@TDLPipeClosed@StartMenuExperienceTelemetry@@SA?AV01@XZ @ 0x18035E750
 * Callers:
 *     ?TileDataLayerPipeClosed@CStartExperienceManager@@UEAAJKPEA_N@Z @ 0x18035F8E0 (-TileDataLayerPipeClosed@CStartExperienceManager@@UEAAJKPEA_N@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VStartMenuExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18017B04C (--0-$ActivityBase@VStartMenuExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@TDLPipeClosed@StartMenuExperienceTelemetry@@QEAAXXZ @ 0x18035F440 (-StartActivity@TDLPipeClosed@StartMenuExperienceTelemetry@@QEAAXXZ.c)
 */

StartMenuExperienceTelemetry::TDLPipeClosed *__fastcall StartMenuExperienceTelemetry::TDLPipeClosed::Start<>(
        StartMenuExperienceTelemetry::TDLPipeClosed *this)
{
  wil::ActivityBase<StartMenuExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<StartMenuExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"TDLPipeClosed");
  *(_QWORD *)this = &StartMenuExperienceTelemetry::TDLPipeClosed::`vftable';
  StartMenuExperienceTelemetry::TDLPipeClosed::StartActivity(this);
  return this;
}
