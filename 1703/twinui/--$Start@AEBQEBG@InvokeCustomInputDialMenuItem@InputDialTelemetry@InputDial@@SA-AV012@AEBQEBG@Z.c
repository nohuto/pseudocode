/*
 * XREFs of ??$Start@AEBQEBG@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@SA?AV012@AEBQEBG@Z @ 0x180014194
 * Callers:
 *     _lambda_6a44a64674190f56c0f85edd0cec3fde_::operator() @ 0x18001400C (_lambda_6a44a64674190f56c0f85edd0cec3fde_--operator().c)
 * Callees:
 *     ?StartActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAAXPEBG@Z @ 0x180014330 (-StartActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAAXPEBG@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092C70 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 */

InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *__fastcall InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::Start<unsigned short const * const &>(
        InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *result,
        const wchar_t **<args_0>,
        bool a3)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "InvokeCustomInputDialMenuItem",
    a3);
  result->__vftable = (InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem_vtbl *)InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::`vftable';
  InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::StartActivity(result, *<args_0>);
  return result;
}
