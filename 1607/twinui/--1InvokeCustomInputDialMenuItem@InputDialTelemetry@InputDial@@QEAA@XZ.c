/*
 * XREFs of ??1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1803C2124
 * Callers:
 *     _lambda_c82fda0345a04800e408c63c25663ec5_::operator() @ 0x1803C3918 (_lambda_c82fda0345a04800e408c63c25663ec5_--operator().c)
 *     __lambda_c82fda0345a04800e408c63c25663ec5_::operator()_::_1_::dtor$0 @ 0x1803C3AB5 (__lambda_c82fda0345a04800e408c63c25663ec5_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801887DC (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::~InvokeCustomInputDialMenuItem(
        InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
