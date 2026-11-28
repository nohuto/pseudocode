/*
 * XREFs of ??$Start@PEBG@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@SA?AV012@$$QEAPEBG@Z @ 0x1803B6E0C
 * Callers:
 *     _lambda_c82fda0345a04800e408c63c25663ec5_::operator() @ 0x1803C3918 (_lambda_c82fda0345a04800e408c63c25663ec5_--operator().c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180188914 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAAXPEBG@Z @ 0x1803CB404 (-StartActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAAXPEBG@Z.c)
 */

InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *__fastcall InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::Start<unsigned short const *>(
        InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *this,
        const unsigned __int16 **a2)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"InvokeCustomInputDialMenuItem");
  *(_QWORD *)this = &InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::`vftable';
  InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::StartActivity(this, *a2);
  return this;
}
