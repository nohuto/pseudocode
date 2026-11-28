/*
 * XREFs of ??$Start@$$V@FocusOnNextView@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180342044
 * Callers:
 *     ?_FocusOnNextView@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x18035ED90 (-_FocusOnNextView@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@FocusOnNextView@NotesManagerTraceLogging@@QEAAXXZ @ 0x18034B060 (-StartActivity@FocusOnNextView@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

NotesManagerTraceLogging::FocusOnNextView *__fastcall NotesManagerTraceLogging::FocusOnNextView::Start<>(
        NotesManagerTraceLogging::FocusOnNextView *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "FocusOnNextView",
    a3);
  result->__vftable = (NotesManagerTraceLogging::FocusOnNextView_vtbl *)NotesManagerTraceLogging::FocusOnNextView::`vftable';
  NotesManagerTraceLogging::FocusOnNextView::StartActivity(result);
  return result;
}
