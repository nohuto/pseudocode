/*
 * XREFs of ??$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAIAEB_NAEB_N@ShowAsStandaloneInternal@NotesManagerTraceLogging@@SA?AV01@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAIAEB_N2@Z @ 0x180342BC4
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x180364DF0 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAAXPEAXI_N1@Z @ 0x18034D130 (-StartActivity@ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAAXPEAXI_N1@Z.c)
 */

NotesManagerTraceLogging::ShowAsStandaloneInternal *__fastcall NotesManagerTraceLogging::ShowAsStandaloneInternal::Start<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,unsigned int &,bool const &,bool const &>(
        NotesManagerTraceLogging::ShowAsStandaloneInternal *result,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **<args_0>,
        unsigned int *<args_1>,
        bool *<args_2>,
        bool *<args_3>)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "ShowAsStandaloneInternal",
    (bool)<args_1>);
  result->__vftable = (NotesManagerTraceLogging::ShowAsStandaloneInternal_vtbl *)NotesManagerTraceLogging::ShowAsStandaloneInternal::`vftable';
  NotesManagerTraceLogging::ShowAsStandaloneInternal::StartActivity(result, *<args_0>, *<args_1>, *<args_2>, *<args_3>);
  return result;
}
