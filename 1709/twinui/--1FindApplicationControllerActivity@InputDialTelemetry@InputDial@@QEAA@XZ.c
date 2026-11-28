/*
 * XREFs of ??1FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180283D14
 * Callers:
 *     __lambda_0676b7c7619c529295674955ce9b6082_::operator()_::_1_::dtor$0 @ 0x1802841DA (__lambda_0676b7c7619c529295674955ce9b6082_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180088CD0 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall InputDial::InputDialTelemetry::FindApplicationControllerActivity::~FindApplicationControllerActivity(
        InputDial::InputDialTelemetry::FindApplicationControllerActivity *this)
{
  this->__vftable = (InputDial::InputDialTelemetry::FindApplicationControllerActivity_vtbl *)InputDial::InputDialTelemetry::FindApplicationControllerActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
