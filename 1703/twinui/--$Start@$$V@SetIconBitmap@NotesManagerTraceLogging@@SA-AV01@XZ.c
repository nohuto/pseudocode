/*
 * XREFs of ??$Start@$$V@SetIconBitmap@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180342404
 * Callers:
 *     ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x180364224 (-_SetIconBitmap@NotesManager@@AEAAJHH@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@SetIconBitmap@NotesManagerTraceLogging@@QEAAXXZ @ 0x18034C89C (-StartActivity@SetIconBitmap@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

NotesManagerTraceLogging::SetIconBitmap *__fastcall NotesManagerTraceLogging::SetIconBitmap::Start<>(
        NotesManagerTraceLogging::SetIconBitmap *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "SetIconBitmap",
    a3);
  result->__vftable = (NotesManagerTraceLogging::SetIconBitmap_vtbl *)NotesManagerTraceLogging::SetIconBitmap::`vftable';
  NotesManagerTraceLogging::SetIconBitmap::StartActivity(result);
  return result;
}
