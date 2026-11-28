/*
 * XREFs of ??$Start@$$V@UpdateNotesApplicationName@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x1800957FC
 * Callers:
 *     ?_UpdateNotesApplicationName@NotesManager@@AEAAJXZ @ 0x18007C878 (-_UpdateNotesApplicationName@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAAXXZ @ 0x180094344 (-StartActivity@UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

NotesManagerTraceLogging::UpdateNotesApplicationName *__fastcall NotesManagerTraceLogging::UpdateNotesApplicationName::Start<>(
        NotesManagerTraceLogging::UpdateNotesApplicationName *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "UpdateNotesApplicationName",
    a3);
  result->__vftable = (NotesManagerTraceLogging::UpdateNotesApplicationName_vtbl *)NotesManagerTraceLogging::UpdateNotesApplicationName::`vftable';
  NotesManagerTraceLogging::UpdateNotesApplicationName::StartActivity(result);
  return result;
}
