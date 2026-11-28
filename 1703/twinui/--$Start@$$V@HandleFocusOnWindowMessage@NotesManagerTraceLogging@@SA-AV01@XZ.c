/*
 * XREFs of ??$Start@$$V@HandleFocusOnWindowMessage@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x1803420D4
 * Callers:
 *     ?_HandleFocusOnWindowMessage@NotesManager@@CAJ_K_J@Z @ 0x180360988 (-_HandleFocusOnWindowMessage@NotesManager@@CAJ_K_J@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@HandleFocusOnWindowMessage@NotesManagerTraceLogging@@QEAAXXZ @ 0x18034B464 (-StartActivity@HandleFocusOnWindowMessage@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

NotesManagerTraceLogging::HandleFocusOnWindowMessage *__fastcall NotesManagerTraceLogging::HandleFocusOnWindowMessage::Start<>(
        NotesManagerTraceLogging::HandleFocusOnWindowMessage *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "HandleFocusOnWindowMessage",
    a3);
  result->__vftable = (NotesManagerTraceLogging::HandleFocusOnWindowMessage_vtbl *)NotesManagerTraceLogging::HandleFocusOnWindowMessage::`vftable';
  NotesManagerTraceLogging::HandleFocusOnWindowMessage::StartActivity(result);
  return result;
}
