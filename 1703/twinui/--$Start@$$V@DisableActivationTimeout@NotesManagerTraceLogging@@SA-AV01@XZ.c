/*
 * XREFs of ??$Start@$$V@DisableActivationTimeout@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180341F84
 * Callers:
 *     ?_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18035E1B0 (-_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@DisableActivationTimeout@NotesManagerTraceLogging@@QEAAXXZ @ 0x18034AD70 (-StartActivity@DisableActivationTimeout@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

NotesManagerTraceLogging::DisableActivationTimeout *__fastcall NotesManagerTraceLogging::DisableActivationTimeout::Start<>(
        NotesManagerTraceLogging::DisableActivationTimeout *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "DisableActivationTimeout",
    a3);
  result->__vftable = (NotesManagerTraceLogging::DisableActivationTimeout_vtbl *)NotesManagerTraceLogging::DisableActivationTimeout::`vftable';
  NotesManagerTraceLogging::DisableActivationTimeout::StartActivity(result);
  return result;
}
