/*
 * XREFs of ??$Start@$$V@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1802A3498
 * Callers:
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A63B8 (-_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A6EE8 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18008FA2C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 *     ?StartActivity@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802A4768 (-StartActivity@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *__fastcall InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::Start<>(
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "MenuDeactivationToHiddenActivity",
    a3);
  result->__vftable = (InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity_vtbl *)InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::`vftable';
  InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::StartActivity(result);
  return result;
}
