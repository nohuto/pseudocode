/*
 * XREFs of ??$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@UpdateViewMinimumSize@NotesManagerTraceLogging@@SA?AV01@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180342B84
 * Callers:
 *     ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x180366DFC (-_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x18034DB60 (-StartActivity@UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 */

NotesManagerTraceLogging::UpdateViewMinimumSize *__fastcall NotesManagerTraceLogging::UpdateViewMinimumSize::Start<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *>(
        NotesManagerTraceLogging::UpdateViewMinimumSize *result,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **<args_0>,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "UpdateViewMinimumSize",
    a3);
  result->__vftable = (NotesManagerTraceLogging::UpdateViewMinimumSize_vtbl *)NotesManagerTraceLogging::UpdateViewMinimumSize::`vftable';
  NotesManagerTraceLogging::UpdateViewMinimumSize::StartActivity(result, *<args_0>);
  return result;
}
