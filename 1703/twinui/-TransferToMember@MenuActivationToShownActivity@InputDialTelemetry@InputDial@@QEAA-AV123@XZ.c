/*
 * XREFs of ?TransferToMember@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA?AV123@XZ @ 0x1802A5CC4
 * Callers:
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A6EE8 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1802A3838 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflecto_ea_1802A3838.c)
 */

InputDial::InputDialTelemetry::MenuActivationToShownActivity *__fastcall InputDial::InputDialTelemetry::MenuActivationToShownActivity::TransferToMember(
        InputDial::InputDialTelemetry::MenuActivationToShownActivity *this,
        InputDial::InputDialTelemetry::MenuActivationToShownActivity *result)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    this,
    0);
  result->__vftable = (InputDial::InputDialTelemetry::MenuActivationToShownActivity_vtbl *)InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
  return result;
}
