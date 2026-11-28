/*
 * XREFs of ??$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@HandleViewPendingWork@NotesManagerTraceLogging@@SA?AV01@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180342B04
 * Callers:
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180361618 (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@HandleViewPendingWork@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x18034B810 (-StartActivity@HandleViewPendingWork@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 */

NotesManagerTraceLogging::HandleViewPendingWork *__fastcall NotesManagerTraceLogging::HandleViewPendingWork::Start<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *>(
        NotesManagerTraceLogging::HandleViewPendingWork *result,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **<args_0>,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "HandleViewPendingWork",
    a3);
  result->__vftable = (NotesManagerTraceLogging::HandleViewPendingWork_vtbl *)NotesManagerTraceLogging::HandleViewPendingWork::`vftable';
  NotesManagerTraceLogging::HandleViewPendingWork::StartActivity(result, *<args_0>);
  return result;
}
