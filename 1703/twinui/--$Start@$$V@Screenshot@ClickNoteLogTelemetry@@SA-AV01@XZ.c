/*
 * XREFs of ??$Start@$$V@Screenshot@ClickNoteLogTelemetry@@SA?AV01@XZ @ 0x1803CC05C
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x1803D4B40 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803CC950 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I_ea_1803CC950.c)
 *     ?StartActivity@Screenshot@ClickNoteLogTelemetry@@QEAAXXZ @ 0x1803D4208 (-StartActivity@Screenshot@ClickNoteLogTelemetry@@QEAAXXZ.c)
 */

ClickNoteLogTelemetry::Screenshot *__fastcall ClickNoteLogTelemetry::Screenshot::Start<>(
        ClickNoteLogTelemetry::Screenshot *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "Screenshot",
    a3);
  result->__vftable = (ClickNoteLogTelemetry::Screenshot_vtbl *)ClickNoteLogTelemetry::Screenshot::`vftable';
  ClickNoteLogTelemetry::Screenshot::StartActivity(result);
  return result;
}
