/*
 * XREFs of ??1ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1803A3390
 * Callers:
 *     ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A8748 (-_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     _InputDialMenuStateModel::_ProcessTouchEvent_::_1_::dtor$0 @ 0x1803A88E6 (_InputDialMenuStateModel--_ProcessTouchEvent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801887DC (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall InputDial::InputDialTelemetry::ProcessTouchEventActivity::~ProcessTouchEventActivity(
        InputDial::InputDialTelemetry::ProcessTouchEventActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::ProcessTouchEventActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
