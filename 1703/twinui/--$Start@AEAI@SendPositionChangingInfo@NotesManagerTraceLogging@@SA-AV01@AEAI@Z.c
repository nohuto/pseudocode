/*
 * XREFs of ??$Start@AEAI@SendPositionChangingInfo@NotesManagerTraceLogging@@SA?AV01@AEAI@Z @ 0x1803425A4
 * Callers:
 *     _lambda_8eeef0069777edfc143c8a31c4b67fa3_::operator() @ 0x180345460 (_lambda_8eeef0069777edfc143c8a31c4b67fa3_--operator().c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@SendPositionChangingInfo@NotesManagerTraceLogging@@QEAAXI@Z @ 0x18034C3A8 (-StartActivity@SendPositionChangingInfo@NotesManagerTraceLogging@@QEAAXI@Z.c)
 */

NotesManagerTraceLogging::SendPositionChangingInfo *__fastcall NotesManagerTraceLogging::SendPositionChangingInfo::Start<unsigned int &>(
        NotesManagerTraceLogging::SendPositionChangingInfo *result,
        unsigned int *<args_0>,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "SendPositionChangingInfo",
    a3);
  result->__vftable = (NotesManagerTraceLogging::SendPositionChangingInfo_vtbl *)NotesManagerTraceLogging::SendPositionChangingInfo::`vftable';
  NotesManagerTraceLogging::SendPositionChangingInfo::StartActivity(result, *<args_0>);
  return result;
}
