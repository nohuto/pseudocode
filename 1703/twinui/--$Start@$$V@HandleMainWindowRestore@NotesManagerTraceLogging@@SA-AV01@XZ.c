/*
 * XREFs of ??$Start@$$V@HandleMainWindowRestore@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180342164
 * Callers:
 *     ?_HandleMainWindowRestore@NotesManager@@AEAAJXZ @ 0x180360C94 (-_HandleMainWindowRestore@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@HandleMainWindowRestore@NotesManagerTraceLogging@@QEAAXXZ @ 0x18034B698 (-StartActivity@HandleMainWindowRestore@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

NotesManagerTraceLogging::HandleMainWindowRestore *__fastcall NotesManagerTraceLogging::HandleMainWindowRestore::Start<>(
        NotesManagerTraceLogging::HandleMainWindowRestore *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "HandleMainWindowRestore",
    a3);
  result->__vftable = (NotesManagerTraceLogging::HandleMainWindowRestore_vtbl *)NotesManagerTraceLogging::HandleMainWindowRestore::`vftable';
  NotesManagerTraceLogging::HandleMainWindowRestore::StartActivity(result);
  return result;
}
