/*
 * XREFs of ??$Start@AEAI@StashPendingVisibility@NotesManagerTraceLogging@@SA?AV01@AEAI@Z @ 0x180342624
 * Callers:
 *     ?_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z @ 0x1803667DC (-_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@StashPendingVisibility@NotesManagerTraceLogging@@QEAAXI@Z @ 0x18034D7A4 (-StartActivity@StashPendingVisibility@NotesManagerTraceLogging@@QEAAXI@Z.c)
 */

NotesManagerTraceLogging::StashPendingVisibility *__fastcall NotesManagerTraceLogging::StashPendingVisibility::Start<unsigned int &>(
        NotesManagerTraceLogging::StashPendingVisibility *result,
        unsigned int *<args_0>,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "StashPendingVisibility",
    a3);
  result->__vftable = (NotesManagerTraceLogging::StashPendingVisibility_vtbl *)NotesManagerTraceLogging::StashPendingVisibility::`vftable';
  NotesManagerTraceLogging::StashPendingVisibility::StartActivity(result, *<args_0>);
  return result;
}
