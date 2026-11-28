/*
 * XREFs of ??$Start@$$V@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1802A3468
 * Callers:
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A6EE8 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18008FA2C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 *     ?StartActivity@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802A4694 (-StartActivity@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

InputDial::InputDialTelemetry::MenuActivationToShownActivity *__fastcall InputDial::InputDialTelemetry::MenuActivationToShownActivity::Start<>(
        InputDial::InputDialTelemetry::MenuActivationToShownActivity *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "MenuActivationToShownActivity",
    a3);
  result->__vftable = (InputDial::InputDialTelemetry::MenuActivationToShownActivity_vtbl *)InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
  InputDial::InputDialTelemetry::MenuActivationToShownActivity::StartActivity(result);
  return result;
}
