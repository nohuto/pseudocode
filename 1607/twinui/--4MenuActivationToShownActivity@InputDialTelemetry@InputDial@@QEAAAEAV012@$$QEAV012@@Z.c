/*
 * XREFs of ??4MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803A384C
 * Callers:
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A8384 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18039CB24 (--1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x1803A2EAC (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflecto_ea_1803A2EAC.c)
 *     ??4?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803A33BC (--4-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 */

__int64 __fastcall InputDial::InputDialTelemetry::MenuActivationToShownActivity::operator=(__int64 a1, __int64 a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v5);
  v5[0] = &InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::operator=(
    a1,
    a2);
  InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity((InputDial::InputDialTelemetry::MenuActivationToShownActivity *)v5);
  return a1;
}
