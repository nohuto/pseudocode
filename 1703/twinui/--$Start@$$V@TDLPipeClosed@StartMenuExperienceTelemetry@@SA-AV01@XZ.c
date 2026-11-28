/*
 * XREFs of ??$Start@$$V@TDLPipeClosed@StartMenuExperienceTelemetry@@SA?AV01@XZ @ 0x18025F650
 * Callers:
 *     ?TileDataLayerPipeClosed@CStartExperienceManager@@UEAAJKPEA_N@Z @ 0x180261240 (-TileDataLayerPipeClosed@CStartExperienceManager@@UEAAJKPEA_N@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VStartMenuExperienceLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180090208 (--0-$ActivityBase@VStartMenuExperienceLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartActivity@TDLPipeClosed@StartMenuExperienceTelemetry@@QEAAXXZ @ 0x180260D80 (-StartActivity@TDLPipeClosed@StartMenuExperienceTelemetry@@QEAAXXZ.c)
 */

StartMenuExperienceTelemetry::TDLPipeClosed *__fastcall StartMenuExperienceTelemetry::TDLPipeClosed::Start<>(
        StartMenuExperienceTelemetry::TDLPipeClosed *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<StartMenuExperienceLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<StartMenuExperienceLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "TDLPipeClosed",
    a3);
  result->__vftable = (StartMenuExperienceTelemetry::TDLPipeClosed_vtbl *)StartMenuExperienceTelemetry::TDLPipeClosed::`vftable';
  StartMenuExperienceTelemetry::TDLPipeClosed::StartActivity(result);
  return result;
}
