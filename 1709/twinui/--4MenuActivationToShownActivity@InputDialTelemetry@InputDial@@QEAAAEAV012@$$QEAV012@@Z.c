/*
 * XREFs of ??4MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z @ 0x18028BB50
 * Callers:
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180290E18 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180283E2C (--1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x18028B04C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflecto_ea_18028B04C.c)
 *     ??4?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18028B640 (--4-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 */

InputDial::InputDialTelemetry::MenuActivationToShownActivity *__fastcall InputDial::InputDialTelemetry::MenuActivationToShownActivity::operator=(
        InputDial::InputDialTelemetry::MenuActivationToShownActivity *this,
        InputDial::InputDialTelemetry::MenuActivationToShownActivity *other)
{
  InputDial::InputDialTelemetry::MenuActivationToShownActivity localActivity; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &localActivity,
    this);
  localActivity.__vftable = (InputDial::InputDialTelemetry::MenuActivationToShownActivity_vtbl *)InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::operator=(
    this,
    other);
  InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity(&localActivity);
  return this;
}
