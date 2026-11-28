/*
 * XREFs of ??$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@ShowViewInternal@NotesManagerTraceLogging@@SA?AV01@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180342B44
 * Callers:
 *     ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180365538 (-_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x18034D328 (-StartActivity@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 */

NotesManagerTraceLogging::ShowViewInternal *__fastcall NotesManagerTraceLogging::ShowViewInternal::Start<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *>(
        NotesManagerTraceLogging::ShowViewInternal *result,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **<args_0>,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "ShowViewInternal",
    a3);
  result->__vftable = (NotesManagerTraceLogging::ShowViewInternal_vtbl *)NotesManagerTraceLogging::ShowViewInternal::`vftable';
  NotesManagerTraceLogging::ShowViewInternal::StartActivity(result, *<args_0>);
  return result;
}
