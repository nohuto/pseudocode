/*
 * XREFs of ??1ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1803A330C
 * Callers:
 *     ?_ProcessItemClickDownEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1803A7F08 (-_ProcessItemClickDownEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 *     _InputDialMenuStateModel::_ProcessItemClickDownEvent_::_1_::dtor$0 @ 0x1803A7FD5 (_InputDialMenuStateModel--_ProcessItemClickDownEvent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801887DC (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::~ProcessItemClickDownEventActivity(
        InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
