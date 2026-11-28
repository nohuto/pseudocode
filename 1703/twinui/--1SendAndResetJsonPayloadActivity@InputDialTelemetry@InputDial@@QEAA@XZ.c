/*
 * XREFs of ??1SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18029D834
 * Callers:
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ @ 0x1802A28E0 (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ.c)
 *     _CInputDialExperienceManager::TrySendAndResetJsonPayload_::_1_::dtor$0 @ 0x1802A2BD6 (_CInputDialExperienceManager--TrySendAndResetJsonPayload_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800929E4 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::~SendAndResetJsonPayloadActivity(
        InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *this)
{
  this->__vftable = (InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity_vtbl *)InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
