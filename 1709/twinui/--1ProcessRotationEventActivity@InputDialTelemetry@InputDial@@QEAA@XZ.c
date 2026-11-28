/*
 * XREFs of ??1ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18028B5C8
 * Callers:
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x180290CC8 (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 *     _InputDialMenuStateModel::_ProcessRotationEvent_::_1_::dtor$0 @ 0x180290E09 (_InputDialMenuStateModel--_ProcessRotationEvent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180088CD0 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall InputDial::InputDialTelemetry::ProcessRotationEventActivity::~ProcessRotationEventActivity(
        InputDial::InputDialTelemetry::ProcessRotationEventActivity *this)
{
  this->__vftable = (InputDial::InputDialTelemetry::ProcessRotationEventActivity_vtbl *)InputDial::InputDialTelemetry::ProcessRotationEventActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
