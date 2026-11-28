/*
 * XREFs of ??$Start@$$V@SendLockStateChanged@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180342344
 * Callers:
 *     _lambda_0fb56d8c52cf4e11ffddd8070ad4dbf5_::operator() @ 0x18034508C (_lambda_0fb56d8c52cf4e11ffddd8070ad4dbf5_--operator().c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@SendLockStateChanged@NotesManagerTraceLogging@@QEAAXXZ @ 0x18034C2EC (-StartActivity@SendLockStateChanged@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

NotesManagerTraceLogging::SendLockStateChanged *__fastcall NotesManagerTraceLogging::SendLockStateChanged::Start<>(
        NotesManagerTraceLogging::SendLockStateChanged *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "SendLockStateChanged",
    a3);
  result->__vftable = (NotesManagerTraceLogging::SendLockStateChanged_vtbl *)NotesManagerTraceLogging::SendLockStateChanged::`vftable';
  NotesManagerTraceLogging::SendLockStateChanged::StartActivity(result);
  return result;
}
