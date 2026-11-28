/*
 * XREFs of ??$Start@$$V@FixUpNoteWindowOwners@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180342014
 * Callers:
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x18035E84C (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAAXXZ @ 0x18034AFA4 (-StartActivity@FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

NotesManagerTraceLogging::FixUpNoteWindowOwners *__fastcall NotesManagerTraceLogging::FixUpNoteWindowOwners::Start<>(
        NotesManagerTraceLogging::FixUpNoteWindowOwners *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "FixUpNoteWindowOwners",
    a3);
  result->__vftable = (NotesManagerTraceLogging::FixUpNoteWindowOwners_vtbl *)NotesManagerTraceLogging::FixUpNoteWindowOwners::`vftable';
  NotesManagerTraceLogging::FixUpNoteWindowOwners::StartActivity(result);
  return result;
}
