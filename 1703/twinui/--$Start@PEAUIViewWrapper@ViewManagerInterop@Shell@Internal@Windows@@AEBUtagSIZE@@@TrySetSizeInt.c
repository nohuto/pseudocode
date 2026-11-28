/*
 * XREFs of ??$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEBUtagSIZE@@@TrySetSizeInternal@NotesManagerTraceLogging@@SA?AV01@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEBUtagSIZE@@@Z @ 0x180342C98
 * Callers:
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x180366A08 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@TrySetSizeInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@@Z @ 0x18034D97C (-StartActivity@TrySetSizeInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@@Z.c)
 */

NotesManagerTraceLogging::TrySetSizeInternal *__fastcall NotesManagerTraceLogging::TrySetSizeInternal::Start<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,tagSIZE const &>(
        NotesManagerTraceLogging::TrySetSizeInternal *result,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **<args_0>,
        const tagSIZE *<args_1>)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "TrySetSizeInternal",
    (bool)<args_1>);
  result->__vftable = (NotesManagerTraceLogging::TrySetSizeInternal_vtbl *)NotesManagerTraceLogging::TrySetSizeInternal::`vftable';
  NotesManagerTraceLogging::TrySetSizeInternal::StartActivity(result, *<args_0>, <args_1>);
  return result;
}
