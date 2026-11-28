/*
 * XREFs of ??$Start@$$V@StartMenuReposition@StartMenuExperienceTelemetry@@SA?AV01@XZ @ 0x18008FE18
 * Callers:
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z @ 0x180040C8C (-PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@.c)
 * Callees:
 *     ??0?$ActivityBase@VStartMenuExperienceLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180090208 (--0-$ActivityBase@VStartMenuExperienceLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartActivity@StartMenuReposition@StartMenuExperienceTelemetry@@QEAAXXZ @ 0x180090578 (-StartActivity@StartMenuReposition@StartMenuExperienceTelemetry@@QEAAXXZ.c)
 */

StartMenuExperienceTelemetry::StartMenuReposition *__fastcall StartMenuExperienceTelemetry::StartMenuReposition::Start<>(
        StartMenuExperienceTelemetry::StartMenuReposition *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<StartMenuExperienceLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<StartMenuExperienceLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "StartMenuReposition",
    a3);
  result->__vftable = (StartMenuExperienceTelemetry::StartMenuReposition_vtbl *)StartMenuExperienceTelemetry::StartMenuReposition::`vftable';
  StartMenuExperienceTelemetry::StartMenuReposition::StartActivity(result);
  return result;
}
