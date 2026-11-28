/*
 * XREFs of ??1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18039CB24
 * Callers:
 *     ??_GInputDialMenuStateModel@@QEAAPEAXI@Z @ 0x18039CCD8 (--_GInputDialMenuStateModel@@QEAAPEAXI@Z.c)
 *     ??4MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803A384C (--4MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A8384 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     _InputDialMenuStateModel::_ProcessSystemClickEvent_::_1_::dtor$0 @ 0x1803A8733 (_InputDialMenuStateModel--_ProcessSystemClickEvent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18039D6A4 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 */

void __fastcall InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity(
        InputDial::InputDialTelemetry::MenuActivationToShownActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
