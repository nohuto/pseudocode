/*
 * XREFs of ??$Start@AEAIAEAI@StashPendingShowAsStandalone@NotesManagerTraceLogging@@SA?AV01@AEAI0@Z @ 0x1803426B4
 * Callers:
 *     ?_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180366314 (-_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAAXII@Z @ 0x18034D4C4 (-StartActivity@StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAAXII@Z.c)
 */

NotesManagerTraceLogging::StashPendingShowAsStandalone *__fastcall NotesManagerTraceLogging::StashPendingShowAsStandalone::Start<unsigned int &,unsigned int &>(
        NotesManagerTraceLogging::StashPendingShowAsStandalone *result,
        unsigned int *<args_0>,
        unsigned int *<args_1>)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "StashPendingShowAsStandalone",
    (bool)<args_1>);
  result->__vftable = (NotesManagerTraceLogging::StashPendingShowAsStandalone_vtbl *)NotesManagerTraceLogging::StashPendingShowAsStandalone::`vftable';
  NotesManagerTraceLogging::StashPendingShowAsStandalone::StartActivity(result, *<args_0>, *<args_1>);
  return result;
}
