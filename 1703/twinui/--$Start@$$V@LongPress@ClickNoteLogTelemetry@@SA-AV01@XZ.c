/*
 * XREFs of ??$Start@$$V@LongPress@ClickNoteLogTelemetry@@SA?AV01@XZ @ 0x1803CC02C
 * Callers:
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x1803D2B90 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803CC950 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I_ea_1803CC950.c)
 *     ?StartActivity@LongPress@ClickNoteLogTelemetry@@QEAAXXZ @ 0x1803D4134 (-StartActivity@LongPress@ClickNoteLogTelemetry@@QEAAXXZ.c)
 */

ClickNoteLogTelemetry::LongPress *__fastcall ClickNoteLogTelemetry::LongPress::Start<>(
        ClickNoteLogTelemetry::LongPress *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "LongPress",
    a3);
  result->__vftable = (ClickNoteLogTelemetry::LongPress_vtbl *)ClickNoteLogTelemetry::LongPress::`vftable';
  ClickNoteLogTelemetry::LongPress::StartActivity(result);
  return result;
}
