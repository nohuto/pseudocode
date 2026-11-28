/*
 * XREFs of ??$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@SA?AV01@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180342AC4
 * Callers:
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x180360050 (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x18034B2AC (-StartActivity@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 */

NotesManagerTraceLogging::GetViewSizeAndPositionInternal *__fastcall NotesManagerTraceLogging::GetViewSizeAndPositionInternal::Start<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *>(
        NotesManagerTraceLogging::GetViewSizeAndPositionInternal *result,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **<args_0>,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "GetViewSizeAndPositionInternal",
    a3);
  result->__vftable = (NotesManagerTraceLogging::GetViewSizeAndPositionInternal_vtbl *)NotesManagerTraceLogging::GetViewSizeAndPositionInternal::`vftable';
  NotesManagerTraceLogging::GetViewSizeAndPositionInternal::StartActivity(result, *<args_0>);
  return result;
}
