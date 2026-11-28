/*
 * XREFs of ??$Start@$$V@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x180014974
 * Callers:
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18001AB5C (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 * Callees:
 *     ?StartActivity@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180014B00 (-StartActivity@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092C70 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 */

InputDial::InputDialTelemetry::InitializeGlobalToolsActivity *__fastcall InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::Start<>(
        InputDial::InputDialTelemetry::InitializeGlobalToolsActivity *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "InitializeGlobalToolsActivity",
    a3);
  result->__vftable = (InputDial::InputDialTelemetry::InitializeGlobalToolsActivity_vtbl *)InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::`vftable';
  InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::StartActivity(result);
  return result;
}
