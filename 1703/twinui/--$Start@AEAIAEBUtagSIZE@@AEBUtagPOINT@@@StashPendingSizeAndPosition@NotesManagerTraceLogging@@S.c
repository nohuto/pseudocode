/*
 * XREFs of ??$Start@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@StashPendingSizeAndPosition@NotesManagerTraceLogging@@SA?AV01@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x180342924
 * Callers:
 *     ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x18036649C (-_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x18034D59C (-StartActivity@StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@AEBUtagP.c)
 */

NotesManagerTraceLogging::StashPendingSizeAndPosition *__fastcall NotesManagerTraceLogging::StashPendingSizeAndPosition::Start<unsigned int &,tagSIZE const &,tagPOINT const &>(
        NotesManagerTraceLogging::StashPendingSizeAndPosition *result,
        unsigned int *<args_0>,
        const tagSIZE *<args_1>,
        const tagPOINT *<args_2>)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "StashPendingSizeAndPosition",
    (bool)<args_1>);
  result->__vftable = (NotesManagerTraceLogging::StashPendingSizeAndPosition_vtbl *)NotesManagerTraceLogging::StashPendingSizeAndPosition::`vftable';
  NotesManagerTraceLogging::StashPendingSizeAndPosition::StartActivity(result, *<args_0>, <args_1>, <args_2>);
  return result;
}
