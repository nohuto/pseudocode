/*
 * XREFs of ??$Start@$$V@ResetActivationTimeout@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180342314
 * Callers:
 *     ?_HandleResetActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJXZ @ 0x180361124 (-_HandleResetActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@ResetActivationTimeout@NotesManagerTraceLogging@@QEAAXXZ @ 0x18034C230 (-StartActivity@ResetActivationTimeout@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

NotesManagerTraceLogging::ResetActivationTimeout *__fastcall NotesManagerTraceLogging::ResetActivationTimeout::Start<>(
        NotesManagerTraceLogging::ResetActivationTimeout *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "ResetActivationTimeout",
    a3);
  result->__vftable = (NotesManagerTraceLogging::ResetActivationTimeout_vtbl *)NotesManagerTraceLogging::ResetActivationTimeout::`vftable';
  NotesManagerTraceLogging::ResetActivationTimeout::StartActivity(result);
  return result;
}
