/*
 * XREFs of ??1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180095508
 * Callers:
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x18004D66C (-InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ.c)
 *     _CInputDialExperienceManager::InitializeMessageServiceEventsSource_::_1_::dtor$0 @ 0x18013C276 (_CInputDialExperienceManager--InitializeMessageServiceEventsSource_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800929E4 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::~InitializeMessageServiceEventsSourceActivity(
        InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *this)
{
  this->__vftable = (InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity_vtbl *)InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
