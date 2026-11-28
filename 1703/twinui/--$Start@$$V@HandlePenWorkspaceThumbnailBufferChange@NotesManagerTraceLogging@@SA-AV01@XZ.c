/*
 * XREFs of ??$Start@$$V@HandlePenWorkspaceThumbnailBufferChange@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180342194
 * Callers:
 *     ?_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ @ 0x180360DD8 (-_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@HandlePenWorkspaceThumbnailBufferChange@NotesManagerTraceLogging@@QEAAXXZ @ 0x18034B754 (-StartActivity@HandlePenWorkspaceThumbnailBufferChange@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange *__fastcall NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange::Start<>(
        NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "HandlePenWorkspaceThumbnailBufferChange",
    a3);
  result->__vftable = (NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange_vtbl *)NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange::`vftable';
  NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange::StartActivity(result);
  return result;
}
