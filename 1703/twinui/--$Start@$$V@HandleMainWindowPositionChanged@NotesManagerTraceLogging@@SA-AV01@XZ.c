/*
 * XREFs of ??$Start@$$V@HandleMainWindowPositionChanged@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180342134
 * Callers:
 *     ?_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ @ 0x180360B68 (-_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QEAAXXZ @ 0x18034B5DC (-StartActivity@HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

NotesManagerTraceLogging::HandleMainWindowPositionChanged *__fastcall NotesManagerTraceLogging::HandleMainWindowPositionChanged::Start<>(
        NotesManagerTraceLogging::HandleMainWindowPositionChanged *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "HandleMainWindowPositionChanged",
    a3);
  result->__vftable = (NotesManagerTraceLogging::HandleMainWindowPositionChanged_vtbl *)NotesManagerTraceLogging::HandleMainWindowPositionChanged::`vftable';
  NotesManagerTraceLogging::HandleMainWindowPositionChanged::StartActivity(result);
  return result;
}
