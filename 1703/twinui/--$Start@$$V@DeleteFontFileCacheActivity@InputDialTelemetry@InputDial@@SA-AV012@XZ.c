/*
 * XREFs of ??$Start@$$V@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x180030D48
 * Callers:
 *     ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ @ 0x18002E6F4 (-DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092C70 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1800937DC (-StartActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

InputDial::InputDialTelemetry::DeleteFontFileCacheActivity *__fastcall InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::Start<>(
        InputDial::InputDialTelemetry::DeleteFontFileCacheActivity *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "DeleteFontFileCacheActivity",
    a3);
  result->__vftable = (InputDial::InputDialTelemetry::DeleteFontFileCacheActivity_vtbl *)InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::`vftable';
  InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::StartActivity(result);
  return result;
}
