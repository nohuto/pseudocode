/*
 * XREFs of ??$Start@$$V@SetFocusToNextView@NotesManagerTelemetry@@SA?AV01@XZ @ 0x1803423A4
 * Callers:
 *     ?SetFocusToNextView@NotesManager@@EEAAJXZ @ 0x18034A0C0 (-SetFocusToNextView@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180343BA0 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@SetFocusToNextView@NotesManagerTelemetry@@QEAAXXZ @ 0x18034C6F4 (-StartActivity@SetFocusToNextView@NotesManagerTelemetry@@QEAAXXZ.c)
 */

NotesManagerTelemetry::SetFocusToNextView *__fastcall NotesManagerTelemetry::SetFocusToNextView::Start<>(
        NotesManagerTelemetry::SetFocusToNextView *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "SetFocusToNextView",
    a3);
  result->__vftable = (NotesManagerTelemetry::SetFocusToNextView_vtbl *)NotesManagerTelemetry::SetFocusToNextView::`vftable';
  NotesManagerTelemetry::SetFocusToNextView::StartActivity(result);
  return result;
}
