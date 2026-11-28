/*
 * XREFs of ??$Start@AEAIAEBUtagSIZE@@@StashPendingTrySetSize@NotesManagerTraceLogging@@SA?AV01@AEAIAEBUtagSIZE@@@Z @ 0x1803428D4
 * Callers:
 *     ?_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z @ 0x18036661C (-_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@StashPendingTrySetSize@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@@Z @ 0x18034D6B4 (-StartActivity@StashPendingTrySetSize@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@@Z.c)
 */

NotesManagerTraceLogging::StashPendingTrySetSize *__fastcall NotesManagerTraceLogging::StashPendingTrySetSize::Start<unsigned int &,tagSIZE const &>(
        NotesManagerTraceLogging::StashPendingTrySetSize *result,
        unsigned int *<args_0>,
        const tagSIZE *<args_1>)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "StashPendingTrySetSize",
    (bool)<args_1>);
  result->__vftable = (NotesManagerTraceLogging::StashPendingTrySetSize_vtbl *)NotesManagerTraceLogging::StashPendingTrySetSize::`vftable';
  NotesManagerTraceLogging::StashPendingTrySetSize::StartActivity(result, *<args_0>, <args_1>);
  return result;
}
