/*
 * XREFs of ??$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAUtagSIZE@@AEAUtagPOINT@@@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@SA?AV01@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAUtagSIZE@@AEAUtagPOINT@@@Z @ 0x180342C34
 * Callers:
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x180364584 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x18034CB24 (-StartActivity@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AE.c)
 */

NotesManagerTraceLogging::SetViewSizeAndPositionInternal *__fastcall NotesManagerTraceLogging::SetViewSizeAndPositionInternal::Start<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,tagSIZE &,tagPOINT &>(
        NotesManagerTraceLogging::SetViewSizeAndPositionInternal *result,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **<args_0>,
        tagSIZE *<args_1>,
        tagPOINT *<args_2>)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "SetViewSizeAndPositionInternal",
    (bool)<args_1>);
  result->__vftable = (NotesManagerTraceLogging::SetViewSizeAndPositionInternal_vtbl *)NotesManagerTraceLogging::SetViewSizeAndPositionInternal::`vftable';
  NotesManagerTraceLogging::SetViewSizeAndPositionInternal::StartActivity(result, *<args_0>, <args_1>, <args_2>);
  return result;
}
