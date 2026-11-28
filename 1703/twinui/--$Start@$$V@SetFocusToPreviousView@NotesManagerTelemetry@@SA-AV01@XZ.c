/*
 * XREFs of ??$Start@$$V@SetFocusToPreviousView@NotesManagerTelemetry@@SA?AV01@XZ @ 0x1803423D4
 * Callers:
 *     ?SetFocusToPreviousView@NotesManager@@EEAAJXZ @ 0x18034A160 (-SetFocusToPreviousView@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180343BA0 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@SetFocusToPreviousView@NotesManagerTelemetry@@QEAAXXZ @ 0x18034C7C8 (-StartActivity@SetFocusToPreviousView@NotesManagerTelemetry@@QEAAXXZ.c)
 */

NotesManagerTelemetry::SetFocusToPreviousView *__fastcall NotesManagerTelemetry::SetFocusToPreviousView::Start<>(
        NotesManagerTelemetry::SetFocusToPreviousView *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "SetFocusToPreviousView",
    a3);
  result->__vftable = (NotesManagerTelemetry::SetFocusToPreviousView_vtbl *)NotesManagerTelemetry::SetFocusToPreviousView::`vftable';
  NotesManagerTelemetry::SetFocusToPreviousView::StartActivity(result);
  return result;
}
