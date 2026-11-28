/*
 * XREFs of ??$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEB_NAEB_NAEA_N@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@SA?AV01@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEB_N1AEA_N@Z @ 0x180342CE8
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x180364924 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAX_N11@Z @ 0x18034CF0C (-StartActivity@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAX_N11@Z.c)
 */

NotesManagerTraceLogging::SetWindowVisibilityInternalShow *__fastcall NotesManagerTraceLogging::SetWindowVisibilityInternalShow::Start<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,bool const &,bool const &,bool &>(
        NotesManagerTraceLogging::SetWindowVisibilityInternalShow *result,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **<args_0>,
        bool *<args_1>,
        bool *<args_2>,
        bool *<args_3>)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "SetWindowVisibilityInternalShow",
    (bool)<args_1>);
  result->__vftable = (NotesManagerTraceLogging::SetWindowVisibilityInternalShow_vtbl *)NotesManagerTraceLogging::SetWindowVisibilityInternalShow::`vftable';
  NotesManagerTraceLogging::SetWindowVisibilityInternalShow::StartActivity(
    result,
    *<args_0>,
    *<args_1>,
    *<args_2>,
    *<args_3>);
  return result;
}
