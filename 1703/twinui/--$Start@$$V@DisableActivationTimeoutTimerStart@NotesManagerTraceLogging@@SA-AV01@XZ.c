/*
 * XREFs of ??$Start@$$V@DisableActivationTimeoutTimerStart@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180341FE4
 * Callers:
 *     ?_StartDisableActivationTimeoutTimer@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180366190 (-_StartDisableActivationTimeoutTimer@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shel.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@DisableActivationTimeoutTimerStart@NotesManagerTraceLogging@@QEAAXXZ @ 0x18034AEE8 (-StartActivity@DisableActivationTimeoutTimerStart@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

NotesManagerTraceLogging::DisableActivationTimeoutTimerStart *__fastcall NotesManagerTraceLogging::DisableActivationTimeoutTimerStart::Start<>(
        NotesManagerTraceLogging::DisableActivationTimeoutTimerStart *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "DisableActivationTimeoutTimerStart",
    a3);
  result->__vftable = (NotesManagerTraceLogging::DisableActivationTimeoutTimerStart_vtbl *)NotesManagerTraceLogging::DisableActivationTimeoutTimerStart::`vftable';
  NotesManagerTraceLogging::DisableActivationTimeoutTimerStart::StartActivity(result);
  return result;
}
