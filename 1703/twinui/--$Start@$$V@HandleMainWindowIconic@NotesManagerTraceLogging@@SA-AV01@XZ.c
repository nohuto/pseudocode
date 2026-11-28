/*
 * XREFs of ??$Start@$$V@HandleMainWindowIconic@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180342104
 * Callers:
 *     ?_HandleMainWindowIconic@NotesManager@@AEAAJXZ @ 0x180360A24 (-_HandleMainWindowIconic@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@HandleMainWindowIconic@NotesManagerTraceLogging@@QEAAXXZ @ 0x18034B520 (-StartActivity@HandleMainWindowIconic@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

NotesManagerTraceLogging::HandleMainWindowIconic *__fastcall NotesManagerTraceLogging::HandleMainWindowIconic::Start<>(
        NotesManagerTraceLogging::HandleMainWindowIconic *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "HandleMainWindowIconic",
    a3);
  result->__vftable = (NotesManagerTraceLogging::HandleMainWindowIconic_vtbl *)NotesManagerTraceLogging::HandleMainWindowIconic::`vftable';
  NotesManagerTraceLogging::HandleMainWindowIconic::StartActivity(result);
  return result;
}
