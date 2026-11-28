/*
 * XREFs of ??$Start@$$V@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180341FB4
 * Callers:
 *     ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180360784 (-_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManage.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAXXZ @ 0x18034AE2C (-StartActivity@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *__fastcall NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Start<>(
        NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "DisableActivationTimeoutTimerReturn",
    a3);
  result->__vftable = (NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn_vtbl *)NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::`vftable';
  NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::StartActivity(result);
  return result;
}
