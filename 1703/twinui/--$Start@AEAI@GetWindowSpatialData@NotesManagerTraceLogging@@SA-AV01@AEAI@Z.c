/*
 * XREFs of ??$Start@AEAI@GetWindowSpatialData@NotesManagerTraceLogging@@SA?AV01@AEAI@Z @ 0x180342524
 * Callers:
 *     ?GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z @ 0x180347380 (-GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@GetWindowSpatialData@NotesManagerTraceLogging@@QEAAXI@Z @ 0x18034B38C (-StartActivity@GetWindowSpatialData@NotesManagerTraceLogging@@QEAAXI@Z.c)
 */

NotesManagerTraceLogging::GetWindowSpatialData *__fastcall NotesManagerTraceLogging::GetWindowSpatialData::Start<unsigned int &>(
        NotesManagerTraceLogging::GetWindowSpatialData *result,
        unsigned int *<args_0>,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "GetWindowSpatialData",
    a3);
  result->__vftable = (NotesManagerTraceLogging::GetWindowSpatialData_vtbl *)NotesManagerTraceLogging::GetWindowSpatialData::`vftable';
  NotesManagerTraceLogging::GetWindowSpatialData::StartActivity(result, *<args_0>);
  return result;
}
