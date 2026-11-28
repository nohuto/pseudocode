/*
 * XREFs of ??$Start@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@OnViewCreatedInternal@NotesManagerTraceLogging@@SA?AV01@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180342A04
 * Callers:
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180362B5C (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@OnViewCreatedInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x18034C058 (-StartActivity@OnViewCreatedInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 */

NotesManagerTraceLogging::OnViewCreatedInternal *__fastcall NotesManagerTraceLogging::OnViewCreatedInternal::Start<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &>(
        NotesManagerTraceLogging::OnViewCreatedInternal *result,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **<args_0>,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "OnViewCreatedInternal",
    a3);
  result->__vftable = (NotesManagerTraceLogging::OnViewCreatedInternal_vtbl *)NotesManagerTraceLogging::OnViewCreatedInternal::`vftable';
  NotesManagerTraceLogging::OnViewCreatedInternal::StartActivity(result, *<args_0>);
  return result;
}
