/*
 * XREFs of ??$Start@$$V@GetFrameWrapperInternal@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180342074
 * Callers:
 *     ?_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z @ 0x18035F4E0 (-_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAAXXZ @ 0x18034B11C (-StartActivity@GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

NotesManagerTraceLogging::GetFrameWrapperInternal *__fastcall NotesManagerTraceLogging::GetFrameWrapperInternal::Start<>(
        NotesManagerTraceLogging::GetFrameWrapperInternal *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "GetFrameWrapperInternal",
    a3);
  result->__vftable = (NotesManagerTraceLogging::GetFrameWrapperInternal_vtbl *)NotesManagerTraceLogging::GetFrameWrapperInternal::`vftable';
  NotesManagerTraceLogging::GetFrameWrapperInternal::StartActivity(result);
  return result;
}
