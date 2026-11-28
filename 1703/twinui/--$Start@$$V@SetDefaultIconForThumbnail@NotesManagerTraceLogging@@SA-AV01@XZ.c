/*
 * XREFs of ??$Start@$$V@SetDefaultIconForThumbnail@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180342374
 * Callers:
 *     ?_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x180363CD8 (-_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAAXXZ @ 0x18034C55C (-StartActivity@SetDefaultIconForThumbnail@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

NotesManagerTraceLogging::SetDefaultIconForThumbnail *__fastcall NotesManagerTraceLogging::SetDefaultIconForThumbnail::Start<>(
        NotesManagerTraceLogging::SetDefaultIconForThumbnail *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "SetDefaultIconForThumbnail",
    a3);
  result->__vftable = (NotesManagerTraceLogging::SetDefaultIconForThumbnail_vtbl *)NotesManagerTraceLogging::SetDefaultIconForThumbnail::`vftable';
  NotesManagerTraceLogging::SetDefaultIconForThumbnail::StartActivity(result);
  return result;
}
