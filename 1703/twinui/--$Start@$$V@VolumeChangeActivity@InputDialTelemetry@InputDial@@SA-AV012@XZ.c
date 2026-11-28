/*
 * XREFs of ??$Start@$$V@VolumeChangeActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1802D08C8
 * Callers:
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x1802D1DC8 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092C70 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802D19F0 (-StartActivity@VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

InputDial::InputDialTelemetry::VolumeChangeActivity *__fastcall InputDial::InputDialTelemetry::VolumeChangeActivity::Start<>(
        InputDial::InputDialTelemetry::VolumeChangeActivity *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "VolumeChangeActivity",
    a3);
  result->__vftable = (InputDial::InputDialTelemetry::VolumeChangeActivity_vtbl *)InputDial::InputDialTelemetry::VolumeChangeActivity::`vftable';
  InputDial::InputDialTelemetry::VolumeChangeActivity::StartActivity(result);
  return result;
}
